# Lecture 49-50: Find Transpose of a Matrix Using 2D Array

## Description
This C program finds the transpose of a matrix using a two-dimensional array.

The program takes the number of rows and columns and the matrix elements as input. It then calculates and displays both the original matrix and its transpose.

## Concepts Used
- C Programming
- Two-Dimensional Arrays (2D Arrays)
- Nested For Loops
- Array Indexing
- Matrix Transpose
- Variable Declaration
- Input and Output Functions

## Program Logic
1. The user enters the number of rows and columns.
2. The program creates two 2D arrays: `matrix[][]` and `transpose[][]`.
3. The user enters the elements of the original matrix.
4. Each element is assigned to its corresponding transposed position.
5. The original matrix is displayed.
6. The transpose matrix is displayed by interchanging rows and columns.

## Transpose Formula

`transpose[j][i] = matrix[i][j]`

In a transpose:
- Rows become columns.
- Columns become rows.
- The order of the matrix changes from rows × columns to columns × rows.

## Sample Input

Enter rows and columns of the matrix: 2 3

Enter elements of the matrix:
1 2 3
4 5 6

## Sample Output

Original Matrix:
   1    2    3
   4    5    6

Transpose Matrix:
   1    4
   2    5
   3    6

## Variables Used

- `rows`: Stores the number of rows.
- `cols`: Stores the number of columns.
- `matrix[][]`: Stores the original matrix.
- `transpose[][]`: Stores the transpose of the matrix.
- `i`, `j`: Loop control variables.

## How to Compile and Run

Compile:
gcc transpose.c -o transpose

Run:
./transpose

## Conclusion
This program demonstrates how to find the transpose of a matrix using two-dimensional arrays and nested loops in C programming. It helps understand matrix indexing and the interchange of rows and columns.
