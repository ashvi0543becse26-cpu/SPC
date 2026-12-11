# Armstrong Number Checker Using For Loop

## Description
This C program checks whether a given number is an Armstrong number or not using for loops.

An Armstrong number is a number in which the sum of its digits raised to the power of the total number of digits is equal to the original number.

## Example
153 = 1^3 + 5^3 + 3^3
153 = 1 + 125 + 27
153 = 153

Therefore, 153 is an Armstrong number.

## Concepts Used
- C Programming
- For Loop
- If-Else Statement
- Modulus Operator (%)
- Division Operator (/)
- Variables and Data Types
- Nested For Loop

## Header File
#include &lt;stdio.h&gt;

## How the Program Works
1. Takes an integer input from the user.
2. Checks whether the number is negative.
3. Counts the total number of digits.
4. Extracts each digit using the modulus operator.
5. Calculates each digit raised to the power of the total number of digits.
6. Adds all calculated powers.
7. Compares the sum with the original number.
8. Displays whether the number is an Armstrong number.

## Sample Input
153

## Sample Output
153 is an Armstrong number.

## Other Examples
- 153 – Armstrong Number
- 370 – Armstrong Number
- 371 – Armstrong Number
- 407 – Armstrong Number
- 123 – Not an Armstrong Number

## How to Compile and Run

Compile:
gcc armstrong.c -o armstrong

Run:
./armstrong

## Conclusion
This program demonstrates the use of for loops, nested loops, conditional statements, and arithmetic operators in C programming to check Armstrong numbers.
