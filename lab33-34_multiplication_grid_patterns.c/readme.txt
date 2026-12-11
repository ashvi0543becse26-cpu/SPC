# 6x6 Multiplication Grid Pattern in C

## Description
This C program prints a 6x6 multiplication grid using nested for loops.

Each element in the grid is calculated by multiplying the current row number (i) by the current column number (j).

The program displays multiplication results from 1 to 6 in a tabular format.

## Concepts Used
- C Programming
- For Loop
- Nested For Loop
- Multiplication Operator (*)
- Pattern Printing
- printf() Function
- Variables and Data Types

## Header File
#include <stdio.h>

## How the Program Works
1. Initializes the grid size as 6 using the variable n.
2. Uses the outer for loop to control the rows.
3. Uses the inner for loop to control the columns.
4. Multiplies the row number (i) by the column number (j).
5. Uses printf("%-4d", i * j) to display each result with proper spacing.
6. Prints a new line after completing each row.
7. Repeats until all 6 rows and 6 columns are printed.

## Formula
Result = Row Number × Column Number

Example:
- 1 × 1 = 1
- 2 × 3 = 6
- 4 × 5 = 20
- 6 × 6 = 36

## Sample Output

1   2   3   4   5   6
2   4   6   8   10  12
3   6   9   12  15  18
4   8   12  16  20  24
5   10  15  20  25  30
6   12  18  24  30  36

## Important Variables
- n: Stores the grid size (6).
- i: Controls the rows.
- j: Controls the columns.
- i * j: Calculates the multiplication result.

## How to Compile and Run

Compile:
gcc multiplication_grid.c -o multiplication_grid

Run:
./multiplication_grid

## Conclusion
This program demonstrates the use of nested for loops, multiplication operators, and formatted output to generate a 6x6 multiplication grid in C programming.
