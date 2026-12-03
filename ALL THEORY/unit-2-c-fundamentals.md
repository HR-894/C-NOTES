# Unit II — Principles of Programming in C

## 1. Basic C program structure

```c
#include <stdio.h>

int main(void)
{
    int number = 5;
    printf("Number = %d\n", number);
    return 0;
}
```

- `#include` makes declarations from a header available.
- `main` is the program entry point in a hosted C program.
- Braces delimit a block; statements normally end with a semicolon.
- `return 0` reports successful completion to the environment.
- C is case-sensitive: `main`, `Main`, and `MAIN` are different identifiers.

## 2. Character set, identifiers, and keywords

The C source character set includes letters, digits, whitespace, and
punctuation/special characters used in operators and syntax.

An **identifier** names an object, function, or other program entity.

- It may contain letters, digits, and underscores.
- It cannot begin with a digit.
- It cannot be a C keyword.
- Use meaningful names such as `total_marks`, not unclear names such as `x1`
  when the purpose is not obvious.

**Keywords** have defined meanings in the language and cannot be used as
ordinary identifiers. Examples include `int`, `if`, `return`, `while`,
`struct`, and `switch`.

## 3. Constants, variables, and data types

A **variable** is a named object whose stored value can change during
execution. A **constant value** does not change; named constants can be
declared with `const` or defined with a macro.

```c
int count = 0;
const double PI = 3.14159;
#define MAX_ITEMS 100
```

### Fundamental types

| Type | Typical use | Example format in `printf` |
| --- | --- | --- |
| `char` | Character or small integer | `%c` |
| `int` | Integer | `%d` |
| `float` | Single-precision floating point | `%f` |
| `double` | Double-precision floating point | `%f` |
| `void` | No value / generic function return | — |

Integer types can use `signed`, `unsigned`, `short`, and `long` modifiers,
such as `unsigned int`, `short int`, `long int`, and `long long int`. Exact
type sizes are implementation-dependent; use `sizeof` to inspect a size on
the current implementation.

Common derived and user-defined types include pointers, arrays, functions,
structures, unions, and enumerations.

### Initialization matters

```c
int score = 0;     /* initialized */
int other_score;   /* automatic local value is indeterminate */
```

Initialize local variables before reading them. Reading an uninitialized
automatic object can produce undefined behavior.

## 4. Formatted and unformatted input/output

Include `<stdio.h>` for standard input/output functions.

### Formatted I/O

`printf` formats output; `scanf` reads input according to a format string.

```c
int age;
double height;

printf("Enter age and height: ");
if (scanf("%d %lf", &age, &height) == 2) {
    printf("Age: %d, height: %.2f\n", age, height);
}
```

Frequently used format specifiers:

| Specifier | Meaning for `printf` / `scanf` |
| --- | --- |
| `%d` | `int` |
| `%u` | `unsigned int` |
| `%c` | character |
| `%f` | `printf`: `double`; `scanf`: `float *` |
| `%lf` | `scanf`: `double *` |
| `%s` | character string (ensure the input width fits the array) |
| `%%` | a literal percent sign in `printf` |

For `scanf`, most scalar variables need their address, for example `&age`.
An array name used for a character buffer is already a pointer to its first
element. Always check `scanf`'s return value to confirm the expected number of
items was read.

### Unformatted I/O

- `getchar()` reads one character from standard input and returns an `int` so
  it can also represent `EOF`.
- `putchar(ch)` writes one character to standard output.
- `puts(text)` writes a string followed by a newline.
- `fgets(buffer, sizeof buffer, stdin)` reads a bounded line and is generally
  safer for line input.

**Important:** `gets()` has no buffer-size argument and can overflow the
destination. It was removed from the C standard in C11. Do not use it; use
`fgets()` instead.

## 5. Expressions and operators

An **expression** combines operands and operators to produce a value.

### Arithmetic and unary operators

| Operators | Meaning |
| --- | --- |
| `+`, `-`, `*`, `/`, `%` | arithmetic; `%` applies to integer operands |
| `+x`, `-x` | unary plus and negation |
| `++x`, `x++` | increment before / after the expression's value is used |
| `--x`, `x--` | decrement before / after the expression's value is used |
| `!x`, `~x` | logical NOT and bitwise complement |
| `&x`, `*p` | address-of and pointer dereference |

Integer division discards the fractional part: `7 / 2` is `3`. If either
operand is floating point, division can produce a fractional result. Division
or remainder by zero is invalid.

Avoid changing the same variable more than once in an expression; evaluation
order is not generally the same as operator precedence.

### Relational and logical operators

- Relational: `<`, `<=`, `>`, `>=`, `==`, `!=`
- Logical: `&&` (AND), `||` (OR), `!` (NOT)

Relational and logical expressions produce `1` for true or `0` for false.
`&&` and `||` short-circuit: the right operand is evaluated only when needed.
Do not confuse assignment `=` with equality comparison `==`.

### Assignment and conditional operators

```c
total = total + value;
total += value;                 /* equivalent compound assignment */
largest = (a > b) ? a : b;      /* conditional operator */
```

Compound assignments include `+=`, `-=`, `*=`, `/=`, and `%=`. The conditional
operator `?:` selects one of two expressions based on a condition.

### Bitwise operators

Bitwise operators work on the individual bits of integer operands:

| Operator | Meaning |
| --- | --- |
| `&` | bitwise AND |
| `|` | bitwise OR |
| `^` | bitwise exclusive OR |
| `~` | bitwise complement |
| `<<`, `>>` | left and right shift |

Do not confuse bitwise `&` and `|` with logical `&&` and `||`. Bitwise
operations are most predictable with unsigned integer types. Shift counts must
be non-negative and less than the width of the promoted left operand.

### Precedence, high to low (selected groups)

1. Postfix: `()`, `[]`, `.`, `->`, postfix `++` / `--`
2. Unary: `!`, `~`, unary `+` / `-`, prefix `++` / `--`, `&`, `*`
3. Multiplication: `*`, `/`, `%`
4. Addition: `+`, `-`
5. Shifts: `<<`, `>>`
6. Relational: `<`, `<=`, `>`, `>=`
7. Equality: `==`, `!=`
8. Bitwise AND, XOR, OR: `&`, `^`, `|`
9. Logical AND, OR: `&&`, `||`
10. Conditional: `?:`
11. Assignment: `=`, `+=`, `-=`, and related operators

Use parentheses to make intent clear. Precedence controls grouping, not the
order in which every operand is evaluated.

## 6. Type conversion and type modifiers

- **Implicit conversion:** C converts operands according to its arithmetic
  conversion rules. For example, an integer may be converted to floating point
  in `3 + 0.5`.
- **Explicit conversion (cast):** `(double)sum / count` converts before
  division, avoiding integer truncation.
- **Narrowing conversion:** converting to a type with less range or precision
  can lose information.

`short`, `long`, `signed`, and `unsigned` modify integer types. `long` can
also modify `double` to form `long double`. Modifiers do not guarantee a
specific byte size across all systems.

## Common mistakes

- Using `%f` instead of `%lf` in `scanf` for a `double`.
- Forgetting `&` for a scalar argument to `scanf`.
- Using `=` where `==` was intended.
- Dividing integers when a fractional result is required.
- Calling unsafe `gets()` or reading an unbounded `%s`.
- Assuming every compiler gives a type the same size.
