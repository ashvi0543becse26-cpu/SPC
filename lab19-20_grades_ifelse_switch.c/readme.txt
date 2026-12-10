# Lecture 19-20: Grade Calculator & Remarks

## Project Description
This is a simple C program that calculates a student's grade based on their marks (0–100). It uses an if-else-if ladder to determine the grade and a switch-case statement to display remarks according to the grade.

## Concepts Used
- `stdio.h` header file
- Variables and data types (`float`, `char`)
- User input using `scanf()`
- Output using `printf()`
- If-else-if ladder
- Switch-case statement
- Conditional statements
- Input validation

## Grade Criteria

| Marks | Grade | Remark |
|---|---|---|
| 90–100 | A | Outstanding performance! |
| 75–89.99 | B | Very Good! Keep it up. |
| 60–74.99 | C | Good, but there is room for improvement. |
| 40–59.99 | D | Pass. Needs more practice. |
| 0–39.99 | F | Fail. Better luck next time. |

## Source Code
Save the program as `grade_calculator.c`.

```c
#include <stdio.h>

int main(void) {
    float marks;
    char grade;

    printf("Enter student marks (0 - 100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered! Please enter a value between 0 and 100.\\n");
        return 1;
    }

    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 75) {
        grade = 'B';
    } else if (marks >= 60) {
        grade = 'C';
    } else if (marks >= 40) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Marks: %.2f -> Grade: %c\\n", marks, grade);

    printf("Remark: ");
    switch (grade) {
        case 'A':
            printf("Outstanding performance!\\n");
            break;
        case 'B':
            printf("Very Good! Keep it up.\\n");
            break;
        case 'C':
            printf("Good, but there is room for improvement.\\n");
            break;
        case 'D':
            printf("Pass. Needs more practice.\\n");
            break;
        case 'F':
            printf("Fail. Better luck next time.\\n");
            break;
        default:
            printf("Unknown grade.\\n");
    }

    return 0;
}
```

## Sample Output

**Example 1:**
```text
Enter student marks (0 - 100): 95
Marks: 95.00 -> Grade: A
Remark: Outstanding performance!
```

**Example 2:**
```text
Enter student marks (0 - 100): 68
Marks: 68.00 -> Grade: C
Remark: Good, but there is room for improvement.
```

**Example 3:**
```text
Enter student marks (0 - 100): 32
Marks: 32.00 -> Grade: F
Remark: Fail. Better luck next time.
```

**Example 4:**
```text
Enter student marks (0 - 100): 120
Invalid marks entered! Please enter a value between 0 and 100.
```

## How to Compile and Run

Using GCC:

1. Open the terminal in the folder containing the program.
2. Compile the code:

```bash
gcc grade_calculator.c -o grade_calculator
```

3. Run the program:

```bash
./grade_calculator
```

On Windows:

```bash
grade_calculator.exe
```

## Learning Outcomes
- Understand how to use an if-else-if ladder.
- Learn how to use switch-case statements.
- Apply conditional logic to real-life problems.
- Validate user input.
- Calculate grades and display appropriate remarks.

## Conclusion
This project demonstrates how decision-making statements in C can be used to create a simple student grade calculator with meaningful remarks.
