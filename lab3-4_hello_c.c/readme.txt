README.txt

# Hello C Program

## Description
This is a basic C programming program that displays "Hello, C!" and "Welcome to Structured Programming Concepts." on the screen.

It demonstrates the basic structure of a C program and the use of single-line and multi-line comments.

## Concepts Used

1. `#include <stdio.h>` – Includes the standard input-output header file.
2. `/* ... */` – Used for multi-line comments.
3. `//` – Used for single-line comments.
4. `int main()` – Starting point of the C program.
5. `printf()` – Displays text on the screen.
6. `return 0` – Indicates successful program execution.

## Source Code

```c
#include <stdio.h>

int main()
{
    printf("Hello, C!\n");
    printf("Welcome to Structured Programming Concepts.\n");

    return 0;
}
```

## Output

```text
Hello, C!
Welcome to Structured Programming Concepts.
```

## Requirements
- C Compiler (GCC recommended)
- Visual Studio Code or any C editor

## How to Run

1. Save the file as `hello.c`.
2. Open the terminal.
3. Compile the program:

   `gcc hello.c -o hello`

4. Execute the program:

   Windows: `hello.exe`

   Linux: `./hello`

## Learning Outcomes

After completing this program, students will understand:
- Basic structure of a C program.
- Single-line and multi-line comments.
- Use of the `printf()` function.
- How to display multiple lines of output.
- Successful program termination using `return 0`.
