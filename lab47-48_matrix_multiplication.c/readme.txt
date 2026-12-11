# Lecture 47-48: Multiply Two Matrices Using Multi-Dimensional Arrays

## Description
This C program performs multiplication of two matrices using two-dimensional arrays.

It takes the dimensions and elements of two matrices as input, checks whether matrix multiplication is possible, and displays the resultant product matrix.

## Concepts Used
- C Programming
- Two-Dimensional Arrays
- Multi-Dimensional Arrays
- Nested For Loops
- If Conditions
- Matrix Multiplication
- Arithmetic Operations
- Array Traversal

## Program Logic
1. The user enters the number of rows and columns for the first matrix.
2. The user enters the number of rows and columns for the second matrix.
3. The program checks whether multiplication is possible.
4. Matrix multiplication is possible only when the number of columns in Matrix A equals the number of rows in Matrix B.
5. The user enters the elements of both matrices.
6. The program multiplies the corresponding rows and columns.
7. The resultant matrix is stored in a 2D array named `C`.
8. Finally, the product matrix is displayed.

## Matrix Multiplication Formula

For every element of the resultant matrix:

C[i][j] = Sum of A[i][k] * B[k][j]

## Sample Input

First Matrix dimensions: 2 2

Second Matrix dimensions: 2 2

Matrix A:
1 2
3 4

Matrix B:
5 6
7 8

## Sample Output

Product Matrix (A x B):

   19    22
   43    50

## Variables Used

- `r1`, `c1`: Rows and columns of Matrix A.
- `r2`, `c2`: Rows and columns of Matrix B.
- `A[][]`: Stores the first matrix.
- `B[][]`: Stores the second matrix.
- `C[][]`: Stores the resultant matrix.
- `i`, `j`, `k`: Loop control variables.

## How to Compile and Run

Compile:
gcc matrix.c -o matrix

Run:
./matrix

## Conclusion
This program demonstrates matrix multiplication using multidimensional arrays and nested loops in C. It helps understand matrix operations, array indexing, and the importance of dimension compatibility.

