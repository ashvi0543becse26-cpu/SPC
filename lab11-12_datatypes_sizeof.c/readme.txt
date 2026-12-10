README.txt

# Data Types, Type Modifiers and Arithmetic Operations in C

## Description
This C program demonstrates different data types and type modifiers available in C programming. It uses the sizeof() operator to determine the memory size occupied by different data types and performs basic arithmetic operations using variables of different data types.

## Concepts Used

1. `#include <stdio.h>` – Includes the standard input-output header file.
2. `char` – Stores a single character.
3. `short int` – Stores short integer values.
4. `int` – Stores integer values.
5. `unsigned int` – Stores only non-negative integer values.
6. `long int` – Stores long integer values.
7. `long long int` – Stores larger integer values.
8. `float` – Stores decimal numbers with single precision.
9. `double` – Stores decimal numbers with double precision.
10. `long double` – Provides extended floating-point precision.
11. `sizeof()` – Returns the memory size of a data type or variable in bytes.
12. `printf()` – Displays output on the screen.
13. Arithmetic Operators – Perform addition, subtraction, multiplication, and division.

## Source Code

```c
#include <stdio.h>

int main(void) {
    char c = 'X';
    short int s = -120;
    int i = 2500;
    unsigned int ui = 5000U;
    long int l = 100000L;
    long long int ll = 9000000000LL;
    float f = 12.5f;
    double d = 45.75;
    long double ld = 123.456L;

    printf("--- Data Type Sizes (in bytes) ---\n");
    printf("char               : %zu byte(s)\n", sizeof(c));
    printf("short int          : %zu byte(s)\n", sizeof(s));
    printf("int                : %zu byte(s)\n", sizeof(i));
    printf("unsigned int       : %zu byte(s)\n", sizeof(ui));
    printf("long int           : %zu byte(s)\n", sizeof(l));
    printf("long long int      : %zu byte(s)\n", sizeof(ll));
    printf("float              : %zu byte(s)\n", sizeof(f));
    printf("double             : %zu byte(s)\n", sizeof(d));
    printf("long double        : %zu byte(s)\n", sizeof(ld));

    printf("\n--- Sample Arithmetic Operations ---\n");
    printf("i + ui = %u\n", i + ui);
    printf("d - f  = %.2f\n", d - f);
    printf("s * 2  = %d\n", s * 2);
    printf("d / f  = %.4f\n", d / f);

    return 0;
}
```

## Expected Output

The exact memory sizes may vary depending on the compiler and computer architecture.

```text
--- Data Type Sizes (in bytes) ---
char               : 1 byte(s)
short int          : 2 byte(s)
int                : 4 byte(s)
unsigned int       : 4 byte(s)
long int           : 4 byte(s)
long long int      : 8 byte(s)
float              : 4 byte(s)
double             : 8 byte(s)
long double        : 16 byte(s)

--- Sample Arithmetic Operations ---
i + ui = 7500
d - f  = 33.25
s * 2  = -240
d / f  = 3.6600
```

**Note:** The displayed sizes are illustrative. Actual sizes, especially `long int` and `long double`, depend on the system and compiler.

## Requirements
- C Compiler (GCC recommended)
- Visual Studio Code or any C programming editor

## How to Run

1. Save the source file as `data_types.c`.
2. Open the terminal.
3. Compile the program:

   `gcc data_types.c -o data_types`

4. Execute the program:

   Windows: `data_types.exe`

   Linux: `./data_types`

## Learning Outcomes

After completing this program, students will understand:

- Different fundamental data types in C.
- Type modifiers such as short, long, signed and unsigned.
- Memory size calculation using sizeof().
- Difference between float, double and long double.
- Basic arithmetic operations.
- Format specifiers such as `%d`, `%u`, `%f` and `%zu`.
- How C handles arithmetic operations involving different data types.
