README.txt

# Variables, Constants, Naming Conventions and Scope in C

## Description
This C program demonstrates the use of variables, constants, naming conventions, and different types of variable scope in C programming.

It uses int, float, and char data types, the const keyword, global variables, local variables, and block-scoped variables.

## Concepts Used

1. `#include <stdio.h>` – Includes the standard input-output header file.
2. `int` – Stores integer values.
3. `float` – Stores decimal values.
4. `char` – Stores a single character.
5. `const` – Declares a constant whose value cannot be modified.
6. Global Variable – A variable declared outside all functions and accessible throughout the file.
7. Local Variable – A variable declared inside a function and accessible within that function.
8. Block Scope – A variable declared inside a block `{ }` can only be accessed within that block.
9. `void` – Indicates that a function takes no arguments or returns no value, depending on its usage.
10. `printf()` – Displays output on the screen.

## Source Code

```c
#include <stdio.h>

int globalCounter = 100;

void demonstrateScope(void) {
    int localVar = 50;
    printf("Inside function -> globalCounter = %d, localVar = %d\n",
           globalCounter, localVar);
}

int main(void) {
    int studentCount = 30;
    float passPercentage = 85.5f;
    char sectionGrade = 'A';
    const int MAX_CAPACITY = 60;

    printf("Student Count   : %d\n", studentCount);
    printf("Pass Percentage : %.2f%%\n", passPercentage);
    printf("Section Grade   : %c\n", sectionGrade);
    printf("Max Capacity    : %d\n", MAX_CAPACITY);

    {
        int blockScopedVar = 999;
        printf("Inside block    : blockScopedVar = %d, globalCounter = %d\n",
               blockScopedVar, globalCounter);
    }

    demonstrateScope();
    return 0;
}
```

## Expected Output

```text
Student Count   : 30
Pass Percentage : 85.50%
Section Grade   : A
Max Capacity    : 60
Inside block    : blockScopedVar = 999, globalCounter = 100
Inside function -> globalCounter = 100, localVar = 50
```

## Requirements
- C Compiler (GCC recommended)
- Visual Studio Code or any C programming editor

## How to Run

1. Save the source file as `variables_scope.c`.
2. Open the terminal.
3. Compile the program:

   `gcc variables_scope.c -o variables_scope`

4. Execute the program:

   Windows: `variables_scope.exe`

   Linux: `./variables_scope`

## Learning Outcomes

After completing this program, students will understand:

- Different data types in C.
- Declaration and initialization of variables.
- Use of constant variables with the const keyword.
- Proper variable naming conventions.
- Difference between global and local variables.
- Function scope and block scope.
- Accessibility and lifetime of variables.
