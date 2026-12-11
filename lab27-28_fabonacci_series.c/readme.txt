# Fibonacci Series Using For Loop

## Description
This C program generates the Fibonacci series up to N terms using a for loop.

In the Fibonacci series, each number is the sum of the previous two numbers.

Example:
0, 1, 1, 2, 3, 5, 8, 13, 21...

## Concepts Used
- C Programming
- For Loop
- If Statement
- Continue Statement
- Variables and Data Types
- Long Long Integer
- Fibonacci Series Logic

## Header File
#include <stdio.h>

## How the Program Works
1. Takes the number of terms (N) from the user.
2. Checks whether N is a positive integer.
3. Initializes the first number as 0.
4. Initializes the second number as 1.
5. Uses a for loop to generate the series.
6. Prints 0 for the first term.
7. Prints 1 for the second term.
8. Calculates the next term by adding the previous two terms.
9. Updates the first and second variables.
10. Prints the complete Fibonacci series.

## Formula
next = first + second

## Sample Input
Enter number of terms: 7

## Sample Output
Fibonacci Series (7 terms): 0 1 1 2 3 5 8

## Other Examples
- N = 1 → 0
- N = 2 → 0 1
- N = 5 → 0 1 1 2 3
- N = 10 → 0 1 1 2 3 5 8 13 21 34

## How to Compile and Run

Compile:
gcc fibonacci.c -o fibonacci

Run:
./fibonacci

## Conclusion
This program demonstrates the use of for loops, conditional statements, continue statements, and variable updates to generate the Fibonacci series in C programming.
