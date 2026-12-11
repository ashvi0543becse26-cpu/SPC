# Lecture 43-44: One-Dimensional and Two-Dimensional Arrays in C

## Description
This C program demonstrates the use of 1D and 2D arrays.

It performs two tasks:
1. Stores student marks in a one-dimensional array and calculates total, average, highest, and lowest marks.
2. Uses two-dimensional arrays to perform matrix addition.

## Concepts Used
- C Programming
- One-Dimensional Arrays (1D)
- Two-Dimensional Arrays (2D)
- For Loops
- Nested For Loops
- If-Else Conditions
- Array Traversal
- Matrix Addition
- Arithmetic Operations

## Part 1: Student Marks Using 1D Array

### Program Logic
1. The user enters the number of students.
2. Marks of each student are stored in a 1D array.
3. The program calculates the total marks.
4. It calculates the average marks.
5. It finds the highest marks.
6. It finds the lowest marks.
7. All results are displayed on the screen.

### Calculations
- Total Marks = Sum of all student marks.
- Average Marks = Total Marks / Number of Students.
- Highest Marks = Maximum marks entered.
- Lowest Marks = Minimum marks entered.

## Part 2: Matrix Addition Using 2D Array

### Program Logic
1. The user enters the number of rows and columns.
2. Elements of Matrix A are entered.
3. Elements of Matrix B are entered.
4. Both matrices are stored in 2D arrays.
5. Corresponding elements of both matrices are added.
6. The resultant matrix is displayed.

### Matrix Addition Formula
Sum[i][j] = A[i][j] + B[i][j]

## Sample Input

Number of students: 3

Student marks:
80 90 70

Matrix dimensions:
2 2

Matrix A:
1 2
3 4

Matrix B:
5 6
7 8

## Sample Output

Total Marks   : 240.00
Average Marks : 80.00
Highest Marks : 90.00
Lowest Marks  : 70.00

Resultant Matrix (A + B):
   6    8
  10   12

## How to Compile and Run

Compile:
gcc arrays.c -o arrays

Run:
./arrays

## Conclusion
This program demonstrates how to use one-dimensional and two-dimensional arrays in C. It also explains array traversal, finding minimum and maximum values, calculating averages, and performing matrix addition.
