# Lecture 51-52: Structure for Student Details (Array of Structures)

## Description
This C program uses structures and an array of structures to store and display student details.

It collects each student's roll number, name, and marks, stores the information in a structure, and displays all student records in a formatted table.

## Concepts Used
- C Programming
- Structures (`struct`)
- Array of Structures
- Character Arrays (Strings)
- For Loop
- User Input and Output
- Structure Members
- Formatted Output

## Structure Used

### struct Student
The structure contains three members:

1. `rollNo` – Stores the student's roll number.
2. `name[50]` – Stores the student's name.
3. `marks` – Stores the student's marks.

## Program Logic
1. The user enters the number of students.
2. An array of structures named `students[]` is created.
3. The program takes the roll number, name, and marks of each student.
4. All details are stored in the corresponding structure members.
5. After collecting the information, the program displays all student records.
6. Student details are printed in a formatted table.

## Sample Input

Enter number of students: 2

Student 1:
Roll Number: 101
Name: Ashvi
Marks: 90

Student 2:
Roll Number: 102
Name: Akshita
Marks: 85

## Sample Output

================ STUDENT RECORDS ================
Roll No    Name                      Marks
-------------------------------------------------
101        Ashvi                     90.00
102        Akshita                   85.00

## Variables Used

- `n`: Stores the number of students.
- `students[]`: Array of structures that stores student records.
- `rollNo`: Stores the roll number.
- `name`: Stores the student's name.
- `marks`: Stores the student's marks.
- `i`: Loop control variable.

## How to Compile and Run

Compile:
gcc student.c -o student

Run:
./student

## Conclusion
This program demonstrates the use of structures and arrays of structures in C programming. It helps understand how to organize, store, and manage multiple student records using user-defined data types.
