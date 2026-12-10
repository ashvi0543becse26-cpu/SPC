README.txt

# Comprehensive Demonstration of C Operators

## Description
This C program demonstrates different types of operators available in C programming. It covers arithmetic, relational, logical, assignment, increment/decrement, and bitwise operators.

The program performs various operations on integer variables and displays their results using printf().

## Concepts Used

1. `Arithmetic Operators` – Perform mathematical operations such as addition, subtraction, multiplication, division, and modulus.
2. `Relational Operators` – Compare two values and return 1 (true) or 0 (false).
3. `Logical Operators` – Perform logical AND (&&), OR (||), and NOT (!) operations.
4. `Assignment Operators` – Assign and update variable values using operators such as =, +=, -=, *= and /=.
5. `Increment Operators` – Increase a variable's value by 1 using ++.
6. `Decrement Operators` – Decrease a variable's value by 1 using --.
7. `Bitwise Operators` – Perform operations on individual bits using &, |, ^, ~, << and >>.
8. `printf()` – Displays output on the screen.
9. `int` – Stores integer values.

## Source Code

```c
#include <stdio.h>

int main(void) {
    int a = 12, b = 5;

    printf("Initial values: a = %d, b = %d\n\n", a, b);

    // Arithmetic Operators
    printf("--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n\n", a % b);

    // Relational Operators
    printf("--- Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n\n", a <= b);

    // Logical Operators
    printf("--- Logical Operators ---\n");
    printf("(a > 10) && (b < 10) : %d\n", (a > 10) && (b < 10));
    printf("(a < 10) || (b < 10) : %d\n", (a < 10) || (b < 10));
    printf("!(a == b)            : %d\n\n", !(a == b));

    // Assignment Operators
    printf("--- Assignment Operators ---\n");
    int c = a;
    c += b; printf("c += b -> %d\n", c);
    c -= b; printf("c -= b -> %d\n", c);
    c *= b; printf("c *= b -> %d\n", c);
    c /= b; printf("c /= b -> %d\n\n", c);

    // Increment / Decrement Operators
    printf("--- Increment / Decrement Operators ---\n");
    int x = 10;
    printf("x = %d\n", x);
    printf("Post-increment x++ : %d (now x = %d)\n", x++, x);
    printf("Pre-increment  ++x : %d (now x = %d)\n", ++x, x);
    printf("Post-decrement x-- : %d (now x = %d)\n", x--, x);
    printf("Pre-decrement  --x : %d (now x = %d)\n\n", --x, x);

    // Bitwise Operators
    printf("--- Bitwise Operators ---\n");
    printf("a & b  (AND)         : %d\n", a & b);
    printf("a | b  (OR)          : %d\n", a | b);
    printf("a ^ b  (XOR)         : %d\n", a ^ b);
    printf("~a     (NOT)         : %d\n", ~a);
    printf("a << 1 (Left Shift)  : %d\n", a << 1);
    printf("a >> 1 (Right Shift) : %d\n", a >> 1);

    return 0;
}
```

## Expected Output

```text
Initial values: a = 12, b = 5

--- Arithmetic Operators ---
a + b = 17
a - b = 7
a * b = 60
a / b = 2
a % b = 2

--- Relational Operators ---
a == b : 0
a != b : 1
a > b  : 1
a < b  : 0
a >= b : 1
a <= b : 0

--- Logical Operators ---
(a > 10) && (b < 10) : 1
(a < 10) || (b < 10) : 1
!(a == b)            : 1

--- Assignment Operators ---
c += b -> 17
c -= b -> 12
c *= b -> 60
c /= b -> 12

--- Increment / Decrement Operators ---
x = 10

--- Bitwise Operators (a=12 [1100], b=5 [0101]) ---
a & b  (AND)         : 4
a | b  (OR)          : 13
a ^ b  (XOR)         : 9
~a     (NOT)         : -13
a << 1 (Left Shift)  : 24
a >> 1 (Right Shift) : 6
```

**Note:** The increment/decrement section in the supplied code uses `x++` or `++x` in the same `printf()` call where `x` is also read. This causes undefined behavior in C, so its exact output cannot be reliably predicted. Separate the operations into different statements for predictable results.

## Requirements
- C Compiler (GCC recommended)
- Visual Studio Code or any C programming editor

## How to Run

1. Save the source file as `operators.c`.
2. Open the terminal.
3. Compile the program:

   `gcc operators.c -o operators`

4. Execute the program:

   Windows: `operators.exe`

   Linux: `./operators`

## Learning Outcomes

After completing this program, students will understand:

- Different categories of C operators.
- Arithmetic calculations using operators.
- Comparison using relational operators.
- Logical conditions using AND, OR and NOT.
- Shorthand assignment operators.
- Difference between pre-increment and post-increment.
- Difference between pre-decrement and post-decrement.
- Bitwise operations on binary numbers.
- Operator usage in C programming.
