# Switch-Case Programs in C

## Description
This C program performs two operations using switch-case statements:

1. Checks whether an entered alphabet is a vowel or consonant.
2. Checks whether an entered number is positive, negative, or zero.

## Concepts Used
- C Programming
- Switch-Case Statement
- Nested Switch-Case
- If-Else Statement
- Character Handling
- For Conditional Checking
- Variables and Data Types
- Break Statement
- Ctype.h Library Functions

## Header Files
#include <stdio.h>
#include <ctype.h>

## How the Program Works

### Part (i): Vowel or Consonant Check
1. Takes an alphabet as input from the user.
2. Uses isalpha() to check whether the entered character is an alphabet.
3. Uses tolower() to convert the character into lowercase.
4. Uses switch-case to check for vowels (a, e, i, o, u).
5. If the character matches any vowel case, it prints Vowel.
6. Otherwise, it prints Consonant.
7. If the entered character is not an alphabet, it displays an appropriate message.

### Part (ii): Positive, Negative, or Zero Check
1. Takes an integer input from the user.
2. Uses the condition (num > 0) inside switch.
3. If the condition is true (1), it prints Positive.
4. If the condition is false (0), another switch checks whether num is negative.
5. If num is negative, it prints Negative.
6. Otherwise, it prints Zero.

## Sample Input
Enter an alphabet: A

Enter an integer: -5

## Sample Output
'A' is a Vowel.

-5 is Negative.

## Other Examples

### Vowel or Consonant
- A → Vowel
- e → Vowel
- b → Consonant
- Z → Consonant
- 5 → Not an alphabet

### Positive, Negative, or Zero
- 10 → Positive
- -5 → Negative
- 0 → Zero

## Functions Used
- isalpha() – Checks whether a character is an alphabet.
- tolower() – Converts an uppercase character into lowercase.

## How to Compile and Run

Compile:
gcc switch_case.c -o switch_case

Run:
./switch_case

## Conclusion
This program demonstrates the use of switch-case statements, nested switch-case, conditional expressions, and character-handling functions in C programming.
