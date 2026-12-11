# Count Digits and Print Reverse of a Number

## Description
This C program counts the total number of digits in an integer and prints the reverse of the entered number using a while loop.

It also handles negative numbers by preserving the negative sign in the reversed number.

## Concepts Used
- C Programming
- While Loop
- If-Else Statement
- Modulus Operator (%)
- Division Operator (/)
- Variables and Data Types
- Number Reversing Logic

## Header File
#include <stdio.h>

## How the Program Works
1. Takes an integer input from the user.
2. Stores the number in a temporary variable.
3. Checks whether the number is negative.
4. Converts the temporary value into a positive number for calculation.
5. Counts the digits using a while loop.
6. Extracts the last digit using the modulus operator (%).
7. Reverses the number using:
   reversed = reversed * 10 + digit
8. Divides the temporary number by 10 to remove the last digit.
9. Restores the negative sign if the original number was negative.
10. Displays the total digit count and reversed number.

## Sample Input
Enter an integer: 12345

## Sample Output
Number of digits : 5
Reversed number  : 54321

## Other Examples
- 12345 → Reverse: 54321
- 9876 → Reverse: 6789
- 1200 → Reverse: 21
- -123 → Reverse: -321
- 0 → Reverse: 0

## How to Compile and Run

Compile:
gcc reverse.c -o reverse

Run:
./reverse

## Conclusion
This program demonstrates the use of while loops, conditional statements, modulus and division operators to count digits and reverse a number in C programming.
