# Unit III — Control Statements and Decision Making

## 1. Control flow

Control statements determine the order in which statements execute.

- **Sequence:** statements execute in order.
- **Selection:** choose a path based on a condition.
- **Iteration:** repeat a block while a condition or count requires it.
- **Jump:** transfer control, for example with `break`, `continue`, or `goto`.

Conditions in C use integer values: zero is false and nonzero is true.

## 2. `if`, `if-else`, and nested decisions

### Simple `if`

```c
if (temperature > 30) {
    puts("Warm");
}
```

### `if-else`

```c
if (number % 2 == 0) {
    puts("Even");
} else {
    puts("Odd");
}
```

### `else-if` ladder

```c
if (marks >= 90) {
    puts("A");
} else if (marks >= 75) {
    puts("B");
} else if (marks >= 50) {
    puts("C");
} else {
    puts("Needs improvement");
}
```

Conditions are checked from top to bottom; the first true branch is executed.
Order ranges from most restrictive/highest threshold to lower thresholds when
that is the intended grading rule.

### Nested `if`

An `if` inside another `if` is useful when one decision depends on an earlier
decision.

```c
if (username_ok) {
    if (password_ok) {
        puts("Access granted");
    } else {
        puts("Incorrect password");
    }
} else {
    puts("Unknown user");
}
```

Use braces consistently. Without braces, an `else` binds to the nearest
unmatched `if`, which can be difficult to see.

## 3. `switch`

Use `switch` when one integral expression is compared against several
constant values.

```c
switch (choice) {
    case 1:
        puts("Add");
        break;
    case 2:
        puts("Subtract");
        break;
    case 0:
        puts("Exit");
        break;
    default:
        puts("Invalid choice");
}
```

- `case` labels must be distinct integer constant expressions.
- `break` exits the `switch`; without it, execution can fall through to the
  following case.
- `default` handles values not matched by a case and is optional.
- A `switch` does not directly test ranges or strings; use `if-else` for those.

Intentional fall-through should be clearly documented. For beginner menu
programs, include a `break` in each case.

## 4. Loops

### `while`

Checks the condition before each iteration; the body may execute zero times.

```c
int count = 1;
while (count <= 5) {
    printf("%d\n", count);
    count++;
}
```

Use it when the number of repetitions is not known in advance.

### `do-while`

Checks the condition after the body; it executes at least once. Note the
semicolon after the condition.

```c
int choice;
do {
    puts("Enter 0 to exit");
    if (scanf("%d", &choice) != 1) {
        return 1;
    }
} while (choice != 0);
```

Useful for menus and prompts that must appear before the first condition
check.

### `for`

Groups initialization, test, and update in one header.

```c
for (int i = 0; i < 5; i++) {
    printf("%d\n", i);
}
```

Use it for counted repetition. Any of the three expressions can be omitted,
but a missing test means the loop has no normal stopping condition.

## 5. `break` and `continue`

- `break` immediately exits the nearest enclosing loop or `switch`.
- `continue` skips the remainder of the current loop body and proceeds to the
  next iteration. In a `for` loop, the update expression runs before the next
  condition check.

```c
for (int i = 1; i <= 10; i++) {
    if (i == 5) {
        continue;
    }
    if (i == 8) {
        break;
    }
    printf("%d ", i);
}
```

## 6. `goto`

`goto label;` transfers control to a labeled statement in the same function.
It can be useful for a shared cleanup path in carefully designed C code, but
frequent jumps make control flow hard to follow. Prefer loops, functions, and
structured conditions for ordinary decisions.

```c
if (input_failed) {
    goto cleanup;
}

/* Work that may allocate resources. */

cleanup:
/* Release resources that were successfully acquired. */
```

Avoid jumping into the scope of a variable-length array or otherwise bypassing
required initialization.

## 7. Choosing a statement

| Need | Common choice |
| --- | --- |
| One condition | `if` |
| Two alternatives | `if-else` |
| Several ordered conditions or ranges | `else-if` ladder |
| Several fixed integer menu choices | `switch` |
| Repeat while a condition remains true | `while` |
| Execute once before testing | `do-while` |
| Counted repetition | `for` |

## Common mistakes

- Writing `if (x = 5)` instead of `if (x == 5)`.
- Forgetting to update a loop variable, creating an infinite loop.
- Using `continue` without considering the loop's update step.
- Forgetting `break` in a `switch`.
- Placing a semicolon immediately after `if` or `while`, making the body empty.
- Creating loops whose array index reaches the array length; valid indices end
  at `length - 1`.
