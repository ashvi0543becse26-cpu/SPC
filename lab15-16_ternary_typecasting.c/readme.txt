README.txt

# Ternary Operator and Type Casting in C

## Description
This C program demonstrates the use of the ternary operator and type casting in C programming.

It takes three integers from the user and finds the maximum number using a nested ternary operator. It also demonstrates implicit and explicit type conversion between int, float, and char data types.

## Concepts Used

1. `#include <stdio.h>` – Includes the standard input-output header file.
2. `int` – Stores integer values.
3. `float` – Stores decimal values.
4. `char` – Stores a single character.
5. `scanf()` – Accepts input from the user.
6. `printf()` – Displays output on the screen.
7. `Ternary Operator (?:)` – A conditional operator used as a shorter alternative to if-else.
8. `Nested Ternary Operator` – Uses multiple ternary conditions to find the maximum of three numbers.
9. `Implicit Type Casting` – Automatic conversion of one data type into another.
10. `Explicit Type Casting` – Manual conversion using a cast operator.
11. `ASCII Value` – Represents a character using a numeric code.
12. `return 0` – Indicates successful program execution.

## Source Code

```c
#include <stdio.h>

int main(void) {
    int n1, n2, n3, max;

    printf("Enter three integers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    // Nested ternary operator to find maximum
    max = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);

    printf("Maximum of %d, %d, and %d is: %d\n\n", n1, n2, n3, max);

    // Type casting demonstration
    printf("--- Type Casting Demonstration ---\n");

    int a = 7, b = 2;
    float divisionWithoutCast = a / b;
    float divisionWithCast = (float)a / b;

    char ch = 'A';
    int asciiVal = (int)ch;
    char nextChar = (char)(asciiVal + 2);

    float fVal = 68.75f;
    int truncatedInt = (int)fVal;
    char charFromFloat = (char)truncatedInt;

    printf("int a = %d, int b = %d\n", a, b);
    printf("Without cast (a / b)      : %.2f\n", divisionWithoutCast);
    printf("With cast ((float)a / b)  : %.2f\n", divisionWithCast);
    printf("char '%c' cast to int      : %d\n", ch, asciiVal);
    printf("int %d cast to char       : '%c'\n", asciiVal + 2, nextChar);
    printf("float %.2f cast to int    : %d (char: '%c')\n", fVal, truncatedInt, charFromFloat);

    return 0;
}
```

## Sample Input

```text
Enter three integers: 15 25 10
```

## Expected Output

```text
Maximum of 15, 25, and 10 is: 25

--- Type Casting Demonstration ---
int a = 7, int b = 2
Without cast (a / b)      : 3.00
With cast ((float)a / b)  : 3.50
char 'A' cast to int      : 65
int 67 cast to char       : 'C'
float 68.75 cast to int   : 68 (char: 'D')
```

## Requirements
- C Compiler (GCC recommended)
- Visual Studio Code or any C programming editor

## How to Run

1. Save the source file as `ternary_casting.c`.
2. Open the terminal.
3. Compile the program:

   `gcc ternary_casting.c -o ternary_casting`

4. Execute the program:

   Windows: `ternary_casting.exe`

   Linux: `./ternary_casting`

## Learning Outcomes

After completing this program, students will understand:

- Working of the ternary operator.
- Finding the maximum of three numbers.
- Using nested ternary conditions.
- Difference between implicit and explicit type casting.
- Conversion between int, float, and char.
- Integer division versus floating-point division.
- Conversion of characters into ASCII values.
- Truncation of decimal values during integer conversion.
