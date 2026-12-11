# Lecture 57-58: Store Information of 5 Employees Using Structures

## Description
This C program stores and displays information about five employees using structures in C programming.

It demonstrates two important concepts:
1. Array of Structures.
2. Array within a Structure.

The program stores each employee's ID, name, and monthly salaries for the last three months. It also calculates and displays the average salary of each employee.

## Concepts Used
- C Programming
- Structures (`struct`)
- Array of Structures
- Array within Structure
- Nested For Loops
- `#define` Preprocessor Directive
- String Handling
- Arithmetic Operations
- Average Calculation

## Structure Used

### struct Employee
The structure contains the following members:

1. `empId` – Stores the employee ID.
2. `name[50]` – Stores the employee's name.
3. `monthlySalary[3]` – Stores the salaries for three months.

## Program Logic
1. The program defines two constants:
   - `NUM_EMPLOYEES = 5`
   - `MONTHS = 3`
2. An array of structures named `emp[5]` is created.
3. The user enters the ID and name of each employee.
4. The user enters the salary for three months.
5. All information is stored in the employee structure.
6. The program calculates the total salary of each employee.
7. It calculates the average monthly salary.
8. Finally, all employee records and their average salaries are displayed.

## Concepts Demonstrated

### 1. Array of Structures
`struct Employee emp[NUM_EMPLOYEES];`

Stores information about five employees.

### 2. Array Within Structure
`float monthlySalary[MONTHS];`

Stores three monthly salary values for each employee.

## Sample Input

Employee 1:
ID: 101
Name: Ashvi
Salaries: 20000 22000 24000

Employee 2:
ID: 102
Name: Akshita
Salaries: 25000 26000 27000

(Enter details for all five employees.)

## Sample Output

==================== EMPLOYEE RECORDS ====================

ID: 101 | Name: Ashvi | Salaries: 20000.00 22000.00 24000.00 | Avg: 22000.00

ID: 102 | Name: Akshita | Salaries: 25000.00 26000.00 27000.00 | Avg: 26000.00

(Records of all five employees will be displayed.)

## Variables Used

- `emp[]`: Array of structures storing employee records.
- `empId`: Stores employee ID.
- `name`: Stores employee name.
- `monthlySalary[]`: Stores monthly salaries.
- `total`: Stores the total salary.
- `i`: Loop variable for employees.
- `m`: Loop variable for months.

## How to Compile and Run

Compile:
gcc employee.c -o employee

Run:
./employee

## Conclusion
This program demonstrates the use of arrays within structures and arrays of structures in C programming. It helps understand how to manage multiple employee records and perform calculations using structure members.
