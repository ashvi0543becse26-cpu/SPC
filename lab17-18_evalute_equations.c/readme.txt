README.txt

# Evaluate Mathematical Equations in C

## Description
This C program evaluates four mathematical equations using user-provided input values.

It demonstrates arithmetic operations, mathematical functions, conditional statements, and the use of the math.h library.

The program calculates velocity, displacement, and other mathematical expressions using the sqrt() function.

## Equations Used

1. V = u + a × t
2. S = u × t + 0.5 × a × t²
3. T = 2 × a + √b + 9 × c
4. H = √(b² + p²)

## Concepts Used

1. `#include <stdio.h>` – Includes the standard input-output header file.
2. `#include <math.h>` – Includes mathematical functions such as sqrt().
3. `double` – Stores decimal values with double precision.
4. `scanf()` – Accepts input from the user.
5. `printf()` – Displays calculated results.
6. `sqrt()` – Calculates the square root of a number.
7. `if` statement – Checks whether b is non-negative.
8. Arithmetic Operators – Perform addition, multiplication, and other calculations.
9. `return 1` – Indicates an error or unsuccessful program termination.
10. `return 0` – Indicates successful program execution.

## Source Code

```c
#include <stdio.h>
#include <math.h>

int main(void) {
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter values for u, a, t: ");
    scanf("%lf %lf %lf", &u, &a, &t);

    V = u + a * t;
    S = (u * t) + (0.5 * a * t * t);

    printf("(i)  V = u + at         = %.4lf\n", V);
    printf("(ii) S = ut + 1/2 at^2  = %.4lf\n\n", S);

    printf("Enter values for b (non-negative), c, p: ");
    scanf("%lf %lf %lf", &b, &c, &p);

    if (b < 0) {
        printf("Error: b must be non-negative for sqrt(b).\n");
        return 1;
    }

    T = (2.0 * a) + sqrt(b) + (9.0 * c);
    H = sqrt((b * b) + (p * p));

    printf("(iii) T = 2a + sqrt(b) + 9c = %.4lf\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2)   = %.4lf\n", H);

    return 0;
}
```

## Sample Input

```text
Enter values for u, a, t: 10 2 5
Enter values for b (non-negative), c, p: 16 3 4
```

## Expected Output

```text
(i)  V = u + at         = 20.0000
(ii) S = ut + 1/2 at^2  = 75.0000

(iii) T = 2a + sqrt(b) + 9c = 39.0000
(iv)  H = sqrt(b^2 + p^2)   = 16.4924
```

## Requirements
- C Compiler (GCC recommended)
- Visual Studio Code or any C programming editor
- Math library support

## How to Run

1. Save the source file as `09_lect17_18_evaluate_equations.c`.
2. Open the terminal.
3. Compile the program using:

   `gcc 09_lect17_18_evaluate_equations.c -o equations -lm`

4. Execute the program:

   Windows: `equations.exe`

   Linux: `./equations`

**Note:** The `-lm` option links the mathematical library required for the sqrt() function when using GCC on typical Linux environments.

## Learning Outcomes

After completing this program, students will understand:

- Evaluating mathematical equations using C.
- Using variables of double data type.
- Taking multiple inputs using scanf().
- Performing arithmetic calculations.
- Using the math.h header file.
- Calculating square roots using sqrt().
- Applying conditional statements for input validation.
- Displaying results with four decimal places.
