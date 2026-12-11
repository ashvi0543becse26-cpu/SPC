# Lecture 39-40: User-Defined Functions in C

## Description
This C program demonstrates three important concepts of user-defined functions:
1. Calculating the factorial of a number.
2. Checking whether a number is prime or not.
3. Swapping two numbers using pointers (pass-by-reference).

## Concepts Used
- C Programming
- User-defined functions
- For loop
- If-else conditions
- Pointers
- Pass-by-reference
- Modulus operator (%)
- Return statements

## Functions Used

### 1. factorial(int n)
- Calculates the factorial of a given non-negative integer.
- Uses a for loop to multiply numbers from 1 to n.
- Returns the calculated factorial.

### 2. checkPrime(int n)
- Checks whether a number is prime.
- Returns 0 if the number is less than or equal to 1.
- Returns 0 if the number is divisible by another number.
- Returns 1 if the number is prime.

### 3. swap(int *x, int *y)
- Swaps two numbers using pointers.
- Uses a temporary variable.
- Changes the original values of both variables.

## Program Logic
1. The user enters a non-negative integer.
2. The program calculates and displays its factorial.
3. The program checks whether the entered number is prime.
4. The user enters two integers to swap.
5. The swap function exchanges their values using pointers.
6. The program displays the values before and after swapping.

## Sample Input
Enter a non-negative integer for factorial & prime check: 5

Enter two integers to swap: 10 20

## Sample Output
(a) Factorial of 5 = 120

(b) 5 is a Prime number.

Before swap: a = 10, b = 20

After swap : a = 20, b = 10

## How to Compile and Run

Compile:
gcc functions.c -o functions

Run:
./functions

## Conclusion
This program demonstrates the practical use of user-defined functions, pointers, and pass-by-reference in C programming.
