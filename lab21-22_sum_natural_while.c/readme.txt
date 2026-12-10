# Lecture 21-22: Sum of First N Natural Numbers Using While Loop

## Project Description
This is a simple C program that calculates the sum of the first N natural numbers using a while loop.

The user enters a positive integer N, and the program adds all natural numbers from 1 to N. It also checks whether the entered number is positive.

## Concepts Used
- C programming language
- `stdio.h` header file
- Variables and data types (`int`, `long long`)
- User input using `scanf()`
- Output using `printf()`
- If statement
- While loop
- Increment operator (`++`)
- Addition operator (`+=`)
- Input validation

## Logic of the Program
1. Declare `n` to store the user's number.
2. Initialize `i = 1` and `sum = 0`.
3. Ask the user to enter a positive integer.
4. Check whether `n` is less than 1.
5. If the number is positive, run the while loop.
6. Add the value of `i` to `sum`.
7. Increment `i` by 1.
8. Repeat until `i` becomes greater than `n`.
9. Display the final sum.

## Source Code
Save the program as `sum_natural_numbers.c`.

```c
#include <stdio.h>

int main(void) {
    int n, i = 1;
    long long sum = 0;

    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Please enter a positive integer greater than 0.\\n");
        return 1;
    }

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %lld\\n", n, sum);
    return 0;
}
```

## Sample Output

**Example 1:**
```text
Enter a positive integer n: 5
Sum of first 5 natural numbers = 15
```

**Example 2:**
```text
Enter a positive integer n: 10
Sum of first 10 natural numbers = 55
```

**Example 3:**
```text
Enter a positive integer n: 0
Please enter a positive integer greater than 0.
```

## How to Compile and Run

Using GCC:

1. Open the terminal in the folder containing the program.
2. Compile the program:

```bash
gcc sum_natural_numbers.c -o sum_natural_numbers
```

3. Run the program:

```bash
./sum_natural_numbers
```

On Windows:

```bash
sum_natural_numbers.exe
```

## Learning Outcomes
- Understand how a while loop works.
- Learn how to initialize and update variables.
- Calculate the sum of natural numbers.
- Use conditional statements for input validation.
- Understand the use of `long long` for storing larger integer sums.

## Conclusion
This program demonstrates the use of a while loop in C to calculate the sum of the first N natural numbers. It helps beginners understand loops, conditions, and basic arithmetic operations.
