# Unit V — Arrays, Strings, Structures, and Unions

## 1. Arrays

An **array** stores a fixed number of elements of one type in contiguous
memory. Its elements are indexed from zero.

```c
int marks[5] = {78, 82, 91, 67, 88};
printf("%d\n", marks[0]);    /* first element */
marks[4] = 90;               /* fifth element */
```

For an array of length `n`, valid indices are `0` through `n - 1`. C does not
automatically check array bounds; an out-of-range access has undefined
behavior.

### One-dimensional arrays

Declare using `type name[length]`. Initialize with braces or assign elements
individually.

```c
int values[4] = {3, 6, 9, 12};
int total = 0;

for (int i = 0; i < 4; i++) {
    total += values[i];
}
```

When passed to a function, an array parameter is adjusted to a pointer to its
first element. Pass the length separately:

```c
int sum_array(const int values[], int length);
```

## 2. Searching and sorting

### Linear search

Check each element until the target is found or the array ends. It works on
unsorted arrays and takes `O(n)` time in the worst case.

```c
int position = -1;
for (int i = 0; i < length; i++) {
    if (values[i] == target) {
        position = i;
        break;
    }
}
```

`-1` is a convenient “not found” result when valid indices are non-negative.

### Bubble sort

Compare adjacent values and swap out-of-order pairs. After each pass, a
largest remaining value reaches the end.

```c
for (int pass = 0; pass < length - 1; pass++) {
    for (int i = 0; i < length - pass - 1; i++) {
        if (values[i] > values[i + 1]) {
            int temporary = values[i];
            values[i] = values[i + 1];
            values[i + 1] = temporary;
        }
    }
}
```

Bubble sort is simple to demonstrate but takes `O(n^2)` time in the average
and worst cases; production code often uses a more efficient library or
algorithm for large inputs.

## 3. Two-dimensional arrays

A two-dimensional array can represent a table or matrix:

```c
int matrix[2][3] = {
    {1, 2, 3},
    {4, 5, 6}
};
printf("%d\n", matrix[1][2]);    /* 6 */
```

Use nested loops to process rows and columns. C stores ordinary
multidimensional arrays in row-major order.

For matrices:

- Addition/subtraction require equal row and column counts.
- If `A` has dimensions `r × c`, multiplication `A × B` requires `B` to have
  `c` rows; the result has `r` rows and the number of columns in `B`.

## 4. Character arrays and strings

A C **string** is a character array ending in the null character `'\0'`.
Reserve space for this terminator.

```c
char word[] = "cat";             /* c, a, t, '\0' */
char greeting[20] = "hello";
```

`sizeof word` is the size of the array when it is still an array; `strlen(word)`
from `<string.h>` counts characters before `'\0'`.

### Reading strings safely

`scanf("%s", name)` stops at whitespace and can overflow unless a width is
provided. For a line, use bounded input:

```c
char line[100];
if (fgets(line, sizeof line, stdin) != NULL) {
    /* Process the line; it may include a trailing newline. */
}
```

Do not use `gets()`: it is unsafe and removed from modern C.

### Common string functions (`<string.h>`)

| Function | Purpose |
| --- | --- |
| `strlen(s)` | Length excluding `'\0'` |
| `strcpy(dst, src)` | Copy string; destination must be large enough |
| `strncpy(dst, src, n)` | Copy at most `n` characters; may not append `'\0'` |
| `strcat(dst, src)` | Append; destination must have enough space |
| `strcmp(a, b)` | Lexicographic comparison: negative, zero, or positive |

Never compare strings with `==`; it compares pointer values, not string
contents. Check destination capacity before copying or concatenating.

## 5. Structures

A **structure** groups related members, which can have different types. Each
member has its own storage.

```c
struct Student {
    int roll_number;
    char name[40];
    float marks;
};

struct Student student = {101, "Mira", 89.5f};
printf("%s: %.1f\n", student.name, student.marks);
```

Use `.` to access a member through a structure object and `->` through a
pointer to a structure:

```c
struct Student *ptr = &student;
printf("%d\n", ptr->roll_number);
```

## 6. Unions

A **union** declares multiple members that share the same memory location.
Its size is sufficient for its largest member, with possible alignment
padding. Only the most recently stored member should be read as the active
value.

```c
union Value {
    int whole;
    float decimal;
};

union Value value;
value.whole = 12;
printf("%d\n", value.whole);
value.decimal = 2.5f;       /* now decimal is the active value */
```

Unlike a structure, a union is useful when a value can be one of several
representations at different times and memory sharing is appropriate. A
separate tag/enum is often used to record which member is active.

## Quick comparison

| Feature | Array | Structure | Union |
| --- | --- | --- | --- |
| Member types | Same type | Can differ | Can differ |
| Storage | Separate storage for every element | Separate storage for each member | Members overlap |
| Access | Index, e.g. `a[i]` | Member, e.g. `s.name` | Member, e.g. `u.whole` |

## Common mistakes

- Using index `n` for an array of length `n`.
- Forgetting the string's terminating `'\0'`.
- Assuming an array parameter carries its length.
- Calling `strcpy` or `strcat` without enough destination capacity.
- Comparing strings with `==` rather than `strcmp`.
- Reading a different union member from the one most recently written.
