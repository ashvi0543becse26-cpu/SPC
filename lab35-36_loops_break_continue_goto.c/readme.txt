# Loop Programs in C (Lecture 35–36)

## Description
This C program demonstrates three different loop-based operations:

(a) Prints the first 10 Fibonacci numbers.

(b) Calculates the sum of even numbers from 1 to N.

(c) Demonstrates the use of continue, break, and goto statements inside a loop.

## Concepts Used
- C Programming
- For Loop
- Fibonacci Series
- Even Number Calculation
- Conditional Statements (if)
- Break Statement
- Continue Statement
- Goto Statement
- Variables and Operators

## Header File
#include <stdio.h>

## How the Program Works

### (a) First 10 Fibonacci Numbers
1. Initializes two variables: a = 0 and b = 1.
2. Uses a for loop to print 10 Fibonacci numbers.
3. Calculates the next number using next = a + b.
4. Updates a and b for the next iteration.
5. Prints the Fibonacci series.

### (b) Sum of Even Numbers Till N
1. Takes an integer N from the user.
2. Initializes evenSum = 0.
3. Uses a for loop starting from 2.
4. Increases the loop variable by 2 in every iteration.
5. Adds each even number to evenSum.
6. Displays the final sum.

### (c) Continue, Break, and Goto
1. Uses a for loop from 1 to 10.
2. When i == 3, continue skips the current iteration.
3. When i == 6, goto transfers control to the end_loop label.
4. The break condition at i == 8 is included to demonstrate loop termination, but it is not reached because goto executes first.
5. Prints a message after reaching the end_loop label.

## Sample Input
Enter N: 10

## Sample Output

(a) First 10 Fibonacci numbers:
0 1 1 2 3 5 8 13 21 34

(b) Sum of even numbers from 1 to 10 = 30

(c) Loop with continue, break, and goto:
i = 1
i = 2
Skipping 3 using continue
i = 4
i = 5
Encountered 6 -> jumping to label using goto
Exited loop via goto label.

## Important Statements
- continue: Skips the current iteration and moves to the next iteration.
- break: Immediately terminates the loop.
- goto: Transfers program control to a specified label.
- evenSum += i: Adds the current even number to the total.
- next = a + b: Calculates the next Fibonacci number.

## How to Compile and Run

Compile:
gcc loop_programs.c -o loop_programs

Run:
./loop_programs

## Conclusion
This program demonstrates Fibonacci series generation, even-number summation, and the use of break, continue, and goto statements in C programming.
