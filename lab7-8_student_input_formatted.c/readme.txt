README.txt

# Student Report Program in C

## Description
This C program accepts student details such as name, age, and marks in three subjects from the user. It calculates the total marks and average marks, then displays a neatly formatted student report.

## Concepts Used

1. `#include <stdio.h>` – Includes the standard input-output header file.
2. `int main(void)` – Starting point of the program.
3. `char name[50]` – Stores the student's name.
4. `int age` – Stores the student's age.
5. `float` – Stores subject marks, total, and average.
6. `scanf()` – Accepts input from the user.
7. `printf()` – Displays formatted output.
8. `&` – Address-of operator used with `scanf()` for numeric variables.
9. `%49[^\n]` – Reads a full name, including spaces.
10. `%.2f` – Displays floating-point values up to two decimal places.
11. `%-15s` – Aligns text to the left within a 15-character field.

## Source Code

```c
#include <stdio.h>

int main(void) {
    char name[50];
    int age;
    float m1, m2, m3, total, average;

    printf("Enter student name: ");
    scanf(" %49[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total / 3.0f;

    printf("\n================ STUDENT REPORT ================\n");
    printf("%-15s : %s\n", "Name", name);
    printf("%-15s : %d years\n", "Age", age);
    printf("%-15s : %.2f, %.2f, %.2f\n", "Subject Marks", m1, m2, m3);
    printf("%-15s : %.2f\n", "Total Marks", total);
    printf("%-15s : %.2f%%\n", "Average", average);
    printf("================================================\n");

    return 0;
}
```

## Sample Input

```text
Enter student name: Ashvi
Enter age: 17
Enter marks in 3 subjects: 85 90 95
```

## Expected Output

```text
================ STUDENT REPORT ================
Name            : Ashvi
Age             : 17 years
Subject Marks   : 85.00, 90.00, 95.00
Total Marks     : 270.00
Average         : 90.00%
================================================
```

## Requirements
- C Compiler (GCC recommended)
- Visual Studio Code or any C programming editor

## How to Run

1. Save the source file as `student_report.c`.
2. Open the terminal.
3. Compile the program:

   `gcc student_report.c -o student_report`

4. Execute the program:

   Windows: `student_report.exe`

   Linux: `./student_report`

## Learning Outcomes

After completing this program, students will understand:

- Taking user input using `scanf()`.
- Displaying output using `printf()`.
- Using variables and different data types.
- Reading a student's full name with spaces.
- Performing arithmetic calculations.
- Calculating total and average marks.
- Formatting output using format specifiers.
