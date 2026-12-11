# Lecture 37-38: Display Prime Numbers Between Two Intervals Using a Function

## Description
This C program displays all prime numbers between two intervals entered by the user. It uses a user-defined function named `isPrime()` to check whether a number is prime or not.

## Concepts Used
- C Programming
- User-defined functions
- For loop
- If-else conditions
- Modulus operator (%)
- Swapping two numbers
- Return statements

## Program Logic
1. The user enters two integers: start and end.
2. If the start number is greater than the end number, the program swaps them.
3. The `isPrime()` function checks whether each number is prime.
4. If a number is prime, it is displayed on the screen.
5. Finally, all prime numbers within the given interval are printed.

## Function Used

### isPrime(int num)
- Returns 0 if the number is less than or equal to 1.
- Checks divisibility from 2 up to the square root of the number.
- Returns 0 if the number is divisible by another number.
- Returns 1 if the number is prime.

## Sample Input
Enter two positive integers (start and end): 10 30

## Sample Output
Prime numbers between 10 and 30: 11 13 17 19 23 29

## How to Compile and Run

Compile:
gcc prime.c -o prime

Run:
./prime

## Conclusion
This program demonstrates the use of user-defined functions in C to identify and display prime numbers within a given range.
