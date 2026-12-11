# Lecture 55-56: Add Two Complex Numbers Using Structures

## Description
This C program adds two complex numbers using structures and a user-defined function.

It takes the real and imaginary parts of two complex numbers as input, adds their corresponding parts, and displays the resultant complex number.

## Concepts Used
- C Programming
- Structures (`struct`)
- Structure Variables
- User-Defined Functions
- Function Arguments
- Returning Structures from Functions
- Floating-Point Numbers
- Arithmetic Operations
- Conditional (Ternary) Operator

## Structure Used

### struct Complex
The structure contains two members:

1. `real` – Stores the real part of the complex number.
2. `imag` – Stores the imaginary part of the complex number.

## Function Used

### addComplex(struct Complex c1, struct Complex c2)
- Accepts two complex numbers as arguments.
- Adds their real parts.
- Adds their imaginary parts.
- Stores the result in a structure variable.
- Returns the resultant complex number.

## Program Logic
1. Two complex numbers are declared using structure variables `c1` and `c2`.
2. The user enters the real and imaginary parts of both numbers.
3. The `addComplex()` function is called.
4. The function adds the corresponding real and imaginary parts.
5. The resultant complex number is returned.
6. The sum is displayed with the appropriate positive or negative sign.

## Addition Formula

If:

First complex number = a + bi

Second complex number = c + di

Then:

Sum = (a + c) + (b + d)i

## Sample Input

Enter 1st complex number: 3 4

Enter 2nd complex number: 2 5

## Sample Output

Sum = 5.00 + 9.00i

## Variables Used

- `c1`: Stores the first complex number.
- `c2`: Stores the second complex number.
- `sum`: Stores the resultant complex number.
- `real`: Stores the real part.
- `imag`: Stores the imaginary part.
- `result`: Stores the calculated sum.

## How to Compile and Run

Compile:
gcc complex.c -o complex

Run:
./complex

## Conclusion
This program demonstrates how to use structures and user-defined functions together in C programming. It also explains how to pass structures as function arguments and return a structure from a function.
