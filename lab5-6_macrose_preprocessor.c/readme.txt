README.txt

# Macros and Preprocessor Directives in C

## Description
This C program demonstrates the use of macros and preprocessor directives. It uses `#include` and `#define` to create symbolic constants and a macro function to calculate the area of a circle.

It also demonstrates how comments are ignored by the compiler.

## Concepts Used

1. `#include <stdio.h>` – Includes the standard input-output header file.
2. `#define PI 3.14159` – Defines a constant value for PI.
3. `#define COURSE_NAME` – Defines the course name as a symbolic constant.
4. `#define CIRCLE_AREA(r)` – Creates a macro function to calculate the area of a circle.
5. `/* ... */` – Used for multi-line comments.
6. `printf()` – Displays output on the screen.
7. `return 0` – Indicates successful program execution.

## Source Code

```c
#include <stdio.h>

#define PI 3.14159
#define COURSE_NAME "C Programming Lab"
#define CIRCLE_AREA(r) (PI * (r) * (r))

int main(void) {
    double radius = 5.0;

    /* Commented code */
    // radius = 100.0;

    printf("Course: %s\n", COURSE_NAME);
    printf("Value of PI: %.5f\n", PI);
    printf("Area of circle with radius %.2f = %.2f\n", radius, CIRCLE_AREA(radius));

    return 0;
}
```

## Expected Output

```text
Course: C Programming Lab
Value of PI: 3.14159
Area of circle with radius 5.00 = 78.54
```

## Requirements
- C Compiler (GCC recommended)
- Visual Studio Code or any C programming editor

## How to Run

1. Save the source file as `macros.c`.
2. Open the terminal.
3. Compile the program:

   `gcc macros.c -o macros`

4. Execute the program:

   Windows: `macros.exe`

   Linux: `./macros`

## Learning Outcomes

After completing this program, students will understand:

- Preprocessor directives in C.
- Use of `#include` and `#define`.
- Creating symbolic constants.
- Defining and using macro functions.
- Calculating the area of a circle using macros.
- Understanding single-line and multi-line comments.
