# Lecture 59-60: Menu-Driven Program for String Functions in C

## Description
This C program is a menu-driven application that demonstrates commonly used string-handling functions in C.

It allows users to perform different string operations, including finding string length, copying strings, concatenating strings, comparing strings, and reversing strings.

The program uses the `string.h` library and a user-defined function for string reversal.

## Concepts Used
- C Programming
- Strings and Character Arrays
- String Handling
- `string.h` Header File
- User-Defined Functions
- Switch-Case Statement
- While Loop
- Break Statement
- Menu-Driven Programming
- String Manipulation

## String Functions Used

### 1. strlen()
- Calculates the length of a string.
- Does not count the null character (`\0`).

### 2. strcpy()
- Copies one string into another string.
- Copies the source string to the destination.

### 3. strcat()
- Joins two strings together.
- Adds the second string at the end of the first string.

### 4. strcmp()
- Compares two strings.
- Returns 0 if both strings are equal.
- Returns a negative value if the first string comes before the second.
- Returns a positive value if the first string comes after the second.

### 5. reverseString()
- A user-defined function that reverses a string.
- Uses the `strlen()` function to find the string length.
- Swaps characters from the beginning and end.
- Provides a portable alternative to the non-standard `strrev()` function.

## Program Logic
1. The program displays a menu of six options.
2. The user selects an operation.
3. Based on the choice, the corresponding string operation is performed.
4. The result is displayed on the screen.
5. The menu appears again after each operation.
6. If the user selects option 6, the program exits.
7. Invalid choices display an error message.

## Menu Options

1. Find String Length (`strlen`)
2. Copy String (`strcpy`)
3. Concatenate Strings (`strcat`)
4. Compare Strings (`strcmp`)
5. Reverse String (`reverseString`)
6. Exit

## Sample Input

Enter your choice: 1

Enter a string: Hello World

## Sample Output

Length of "Hello World" = 11

## Header Files Used

- `stdio.h` – Used for input and output operations.
- `string.h` – Used for built-in string functions such as `strlen()`, `strcpy()`, `strcat()`, and `strcmp()`.

## How to Compile and Run

Compile:
gcc strings.c -o strings

Run:
./strings

## Conclusion
This program demonstrates important string-handling functions in C using a menu-driven approach. It helps understand string manipulation, user-defined functions, loops, and switch-case statements.
