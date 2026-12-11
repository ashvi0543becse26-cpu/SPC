# Star Patterns Using Nested For Loops in C

## Description
This C program prints two different star patterns using nested for loops.

Pattern (a): Left-aligned Half Pyramid

Pattern (b): Right-aligned Half Pyramid

The program uses nested loops to control the number of spaces and stars printed in each row.

## Concepts Used
- C Programming
- For Loop
- Nested For Loop
- Pattern Printing
- printf() Function
- Variables and Data Types

## Header File
#include <stdio.h>

## How the Program Works

### Pattern (a): Left-aligned Half Pyramid
1. Initializes the number of rows to 6.
2. Uses an outer for loop to control the rows.
3. Uses an inner for loop to print stars.
4. Prints stars equal to the current row number.
5. Moves to the next line after each row.

### Pattern (b): Right-aligned Half Pyramid
1. Uses an outer for loop to control the rows.
2. Uses the first inner loop to print spaces.
3. Uses the second inner loop to print stars.
4. Prints fewer spaces and more stars in each new row.
5. Moves to the next line after each row.

## Sample Output

Pattern (a):

* 
* * 
* * * 
* * * * 
* * * * * 
* * * * * *

Pattern (b):

          * 
        * * 
      * * * 
    * * * * 
  * * * * * 
* * * * * *

## Important Variables
- rows: Stores the total number of rows (6).
- i: Controls the outer loop and row number.
- j: Controls the number of stars.
- s: Controls the number of spaces.

## How to Compile and Run

Compile:
gcc star_patterns.c -o star_patterns

Run:
./star_patterns

## Conclusion
This program demonstrates the use of nested for loops, spaces, and stars to create left-aligned and right-aligned half-pyramid patterns in C programming.
