# Unit VI — File Handling

## 1. Why files are used

Variables in memory normally last only while a program runs. A **file** stores
data on secondary storage so it can be used later or shared with another
program.

### File categories

- **Text file:** stores characters arranged as lines or formatted values. It
  can often be inspected with a text editor. Examples: `.txt`, CSV-like data.
- **Binary file:** stores bytes in a representation chosen by the program.
  It can be compact and fast, but may depend on type sizes, byte order,
  padding, and compiler/platform details.

The C standard library uses `FILE *` streams for file operations. Include
`<stdio.h>`.

## 2. Opening and closing

`fopen` opens a file and returns a stream pointer. If opening fails, it returns
`NULL`.

```c
FILE *file = fopen("data.txt", "r");
if (file == NULL) {
    perror("data.txt");
    return 1;
}

/* Read or write using file. */

if (fclose(file) == EOF) {
    perror("Could not close file");
    return 1;
}
```

Always check whether opening succeeded and close streams when finished.
Closing a writable stream also flushes buffered output and can report an
error.

### Common modes

| Mode | Meaning |
| --- | --- |
| `"r"` | Read existing text file; fails if it does not exist |
| `"w"` | Write text file; creates or truncates it |
| `"a"` | Append text; creates it if needed |
| `"r+"` | Read and write existing text file |
| `"w+"` | Read and write; creates or truncates |
| `"a+"` | Read and append; creates if needed |
| `"rb"`, `"wb"`, `"ab"` | Binary equivalents |

Modes containing `w` can erase existing contents. Use them deliberately.
When using update modes (`+`), follow the standard's read/write positioning
rules; a positioning operation such as `fseek` may be required when switching
between reading and writing.

## 3. Text file input and output

### Formatted records

`fprintf` and `fscanf` work like `printf` and `scanf`, with a stream argument.

```c
FILE *file = fopen("marks.txt", "w");
if (file == NULL) {
    perror("marks.txt");
    return 1;
}

if (fprintf(file, "%d %.2f\n", 101, 87.5) < 0) {
    perror("Write failed");
}
if (fclose(file) == EOF) {
    perror("Close failed");
}
```

When reading, check the number of successfully converted fields:

```c
int id;
double mark;
FILE *file = fopen("marks.txt", "r");

if (file == NULL) {
    perror("marks.txt");
    return 1;
}
while (fscanf(file, "%d %lf", &id, &mark) == 2) {
    printf("%d %.2f\n", id, mark);
}
if (ferror(file)) {
    perror("Read failed");
}
fclose(file);
```

For input that may contain spaces or malformed records, line-based reading
with `fgets` followed by validated parsing is usually easier to control than
unbounded formatted scanning.

### Line and character functions

- `fgets(buffer, size, file)` reads a bounded line; a newline may be included.
- `fputs(text, file)` writes a string and does not add a newline automatically.
- `fgetc(file)` reads one character as an `int`, or returns `EOF`.
- `fputc(character, file)` writes one character.

`EOF` indicates end-of-file or an input error; use `feof` and `ferror` to
distinguish the conditions after a read fails.

## 4. Binary file input and output

`fread` and `fwrite` transfer blocks of bytes:

```c
struct Record {
    int id;
    double score;
};

struct Record record = {101, 87.5};
FILE *file = fopen("record.bin", "wb");
if (file == NULL) {
    perror("record.bin");
    return 1;
}
if (fwrite(&record, sizeof record, 1, file) != 1) {
    perror("Write failed");
}
fclose(file);
```

For binary input, compare the return value of `fread` with the number of
items requested. Raw structure files are convenient for exercises but are
not automatically portable: structure padding, integer representation, and
byte order can vary. Portable formats define their own byte-level encoding.

## 5. File position

- `fseek(file, offset, origin)` moves the file position.
- `ftell(file)` reports the current position when supported.
- `rewind(file)` moves to the beginning and clears the error/end-of-file
  indicators.
- `SEEK_SET`, `SEEK_CUR`, and `SEEK_END` select the reference position.

Check `fseek` for a nonzero result and `ftell` for `-1L` on failure.

## 6. Safe file-handling pattern

1. Decide whether the file should be read, overwritten, or appended.
2. Open it with the narrowest suitable mode.
3. Check the returned pointer against `NULL`.
4. Read/write and check the operation's return value.
5. Check `ferror` when needed.
6. Close the stream and check the result when write integrity matters.

Do not assume the file exists, that its contents are valid, or that every
write succeeds. Treat file names and paths as input that may fail due to
permissions, missing directories, or storage errors.

## Common mistakes

- Using `"w"` when intending to preserve and append existing data.
- Failing to check `fopen` before using the `FILE *`.
- Treating `EOF` as a character stored in the file.
- Assuming one `fread` reads every requested item.
- Forgetting `fclose`.
- Assuming a binary dump of a structure is portable between systems.
