# Lecture 45-46: Find All Duplicate Elements in an Integer Array

## Description
This C program finds and displays all duplicate elements in an integer array. It also counts how many times each duplicate element appears.

The program uses a second array named `visited[]` to avoid checking the same duplicate elements multiple times.

## Concepts Used
- C Programming
- One-Dimensional Arrays
- Nested For Loops
- If-Else Conditions
- Array Traversal
- Duplicate Element Detection
- Frequency Counting
- Continue Statement

## Program Logic
1. The user enters the number of elements in the array.
2. The user enters all integer elements.
3. The program initializes the `visited[]` array with zeros.
4. It checks each array element against the remaining elements.
5. If a duplicate is found, its position is marked as visited.
6. The program counts the occurrences of each duplicate element.
7. It displays all duplicate elements along with their frequency.
8. If no duplicates are found, it displays "None".

## Variables Used

- `n`: Stores the number of array elements.
- `arr[]`: Stores the integer elements.
- `visited[]`: Tracks elements that have already been checked.
- `foundDuplicate`: Indicates whether any duplicate element exists.
- `count`: Counts the frequency of each element.

## Sample Input
Enter number of elements in the array: 7

Enter 7 integers: 10 20 30 20 40 10 10

## Sample Output
Duplicate elements: 10 (appears 3 times)  20 (appears 2 times)

## How to Compile and Run

Compile:
gcc duplicates.c -o duplicates

Run:
./duplicates

## Conclusion
This program demonstrates how to find duplicate elements in an integer array using nested loops and a visited array. It also helps understand frequency counting and array traversal in C programming.
