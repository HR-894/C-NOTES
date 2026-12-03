# Unit IV — Functions, Pointers, and Recursion

## 1. Functions

A **function** is a named block of code that performs a task. Functions
support decomposition, reuse, testing, and clearer programs.

### Declaration, call, and definition

```c
#include <stdio.h>

int add(int first, int second);       /* declaration / prototype */

int main(void)
{
    printf("%d\n", add(4, 5));        /* function call */
    return 0;
}

int add(int first, int second)        /* definition */
{
    return first + second;
}
```

A prototype gives the compiler the function's return type and parameter
types. Put declarations in a header when they must be shared between source
files.

### Function parts and terminology

- **Return type:** value type returned, or `void` if no value is returned.
- **Function name:** identifier used to call the function.
- **Parameters:** local variables receiving argument values.
- **Arguments:** expressions supplied by the caller.
- **Body:** statements that perform the task.
- `return` sends a result back and ends that function call.

In C, a function cannot be defined inside another function. A function
declared with `(void)` has no parameters.

## 2. Predefined and user-defined functions

- **Library functions** are provided by the C implementation and declared in
  standard headers. Examples: `printf` in `<stdio.h>`, `sqrt` in `<math.h>`,
  and `strlen` in `<string.h>`.
- **User-defined functions** are written for the program, such as `add`,
  `find_max`, or `print_student`.

Include the correct header and pass arguments matching the function's
expected types. Some platforms require linking the math library when using
functions such as `sqrt`.

## 3. Scope and lifetime basics

**Scope** describes where an identifier can be used.

- A **block/local variable** declared inside a function or block is visible
  from its declaration to the end of that block.
- A **file-scope/global variable** declared outside functions can be referred
  to from its declaration onward in that source file. `static` at file scope
  limits its linkage to that source file.
- A **parameter** is local to its function.

Scope is not the same as lifetime: an automatic local object normally exists
for the duration of its block execution; a static-storage object exists for
the entire program run. Prefer local state and pass values explicitly instead
of relying on globals.

## 4. Pointers

A **pointer** stores the address of an object or function. The pointer type
describes what kind of object it points to.

```c
int value = 25;
int *pointer = &value;       /* & obtains an address */

printf("%d\n", *pointer);    /* * dereferences: accesses value */
*pointer = 30;                /* changes value through the pointer */
```

- `int *pointer;` declares a pointer to `int`.
- `&value` is the address of `value`.
- `*pointer` accesses the object at the stored address.
- Initialize a pointer before dereferencing it.
- A null pointer (`NULL`) points to no valid object; do not dereference it.
- Pointer arithmetic is defined within an array object and one position past
  its end; the one-past pointer must not be dereferenced.

The `*` in a declaration means “pointer to”; in an expression it means
“dereference.” Context determines its role.

## 5. Passing arguments by value and by address

C passes every argument **by value**: the function receives its own parameter
value. Changing an ordinary parameter does not change the caller's variable.

```c
void set_local(int number)
{
    number = 99;             /* caller's object is unchanged */
}
```

To let a function modify a caller's object, pass its address and accept a
pointer. This is often informally called “pass by address” or “pass by
reference,” but C still passes the pointer value by value.

```c
void set_value(int *number)
{
    if (number != NULL) {
        *number = 99;
    }
}

int value = 10;
set_value(&value);           /* value is now 99 */
```

### Swap example

```c
void swap(int *a, int *b)
{
    int temporary = *a;
    *a = *b;
    *b = temporary;
}
```

Call it with valid addresses, such as `swap(&first, &second)`.

## 6. Recursion

**Recursion** occurs when a function calls itself, directly or indirectly. A
correct recursive solution needs:

1. a **base case** that returns without another recursive call;
2. a **recursive case** that moves toward the base case.

```c
unsigned long long factorial(unsigned int n)
{
    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}
```

For non-negative `n`, factorial is `n! = n × (n-1) × ... × 1`, with `0! = 1`.
Use an input limit that keeps the result within the chosen type.

Recursion can make tree-like or divide-and-conquer problems easier to express,
but each call uses stack space. An inefficient recursive Fibonacci function
repeats work; memoization or iteration avoids that repeated calculation.

## Common mistakes

- Calling a function before providing a valid declaration.
- Using a return value with a `void` function or failing to return a required
  value.
- Assuming changing a scalar parameter changes the caller's variable.
- Dereferencing an uninitialized, null, dangling, or out-of-bounds pointer.
- Recursing without a base case or without progress toward it.
- Using global variables unnecessarily, making functions harder to test.
