# C Programming Practicals

Each numbered `.c` file is a standalone program. Compile and run one file at a
time; these are not intended to be linked together.

## Code::Blocks setup and first project

1. Download Code::Blocks from [codeblocks.org](https://www.codeblocks.org/downloads/).
   On Windows, choose a package that includes a C compiler (for example, MinGW).
   On macOS or Linux, install a compatible GCC/Clang toolchain if the installer
   does not provide one.
2. Open Code::Blocks and select **File > New > Project > Console application**.
   Choose **C** when prompted, then set the project title and folder.
3. Add or open a `.c` source file, enter a small program such as
   [01_ide_setup_demo.c](./01_ide_setup_demo.c), and save it.
4. Select **Build and Run** (or press **F9**). The IDE compiles the source and
   runs the resulting console program.

## Programs

| File | Practical |
| --- | --- |
| `01_ide_setup_demo.c` | First C program to build and run in Code::Blocks |
| `02_algorithm_flowchart_sum.c` | Sum two integers |
| `03_io_operators.c` | Formatted/unformatted I/O and operators |
| `04_decisions_bill_greatest.c` | Slab-based electricity bill and greatest of three |
| `05_looping_table_factorial_fibonacci.c` | Table, factorial, and Fibonacci with different loops |
| `06_menu_calculator.c` | Repeating menu-driven calculator using `switch` |
| `07_functions_and_parameters.c` | User/library functions and pass-by-value/address |
| `08_recursive_factorial_fibonacci.c` | Factorial and Fibonacci using recursion |
| `09_array_search_sort.c` | Linear search and bubble sort |
| `10_matrix_operations.c` | Matrix addition, subtraction, and multiplication |
| `11_manual_string_operations.c` | String operations implemented without string-library functions |
| `12_pointer_operations.c` | Pointer-based swap and array traversal |
| `13_structures_and_unions.c` | Student structure and union |
| `14_text_file_records.c` | Create, read, update, and append text records |

## Algorithm and flowchart (program 02)

Algorithm:
1. Start.
2. Read integers `a` and `b`.
3. Compute `sum = a + b`.
4. Display `sum`.
5. Stop.

Flowchart:

```text
  +-------+
  | Start |
  +---+---+
      |
  +---v----------+
  | Read a and b |
  +---+----------+
      |
  +---v-----------+
  | sum = a + b   |
  +---+-----------+
      |
  +---v-----------+
  | Display sum   |
  +---+-----------+
      |
  +---v---+
  | Stop  |
  +-------+
```

## Notes and assumptions

- The bill example uses the sample slabs from the other coursework examples:
  first 50 units at Rs. 0.50/unit, next 100 at Rs. 0.75/unit, next 100 at
  Rs. 1.20/unit, remaining units at Rs. 1.50/unit, plus a 20% surcharge. It is
  for demonstration, not a current utility tariff.
- Matrix dimensions and array sizes are deliberately capped in the programs
  to keep the examples easy to run.
- The text-file example stores one-word student names in `students.txt` in the
  program's working directory. Its create option refuses to overwrite an
  existing file; use append to add more records.
- From a terminal, compile a program with
  `cc -std=c99 -Wall -Wextra -pedantic 01_ide_setup_demo.c -o practical`
  and run it with `./practical` (on Windows, run `practical.exe`).
