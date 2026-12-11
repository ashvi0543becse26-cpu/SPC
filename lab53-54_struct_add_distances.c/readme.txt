# Lecture 53-54: Add Two Distances in Feet and Inches Using Structures

## Description
This C program adds two distances measured in feet and inches using structures in C programming.

It takes two distances as input, adds their feet and inches separately, and converts every 12 inches into 1 foot. Finally, it displays the total distance.

## Concepts Used
- C Programming
- Structures (`struct`)
- Structure Variables
- Structure Members
- User Input and Output
- While Loop
- Arithmetic Operations
- Unit Conversion

## Structure Used

### struct Distance
The structure contains two members:

1. `feet` – Stores the distance in feet.
2. `inches` – Stores the distance in inches.

## Program Logic
1. Three structure variables are declared: `d1`, `d2`, and `sum`.
2. The user enters the first distance in feet and inches.
3. The user enters the second distance in feet and inches.
4. The program adds both feet values.
5. It adds both inches values.
6. If the total inches are 12 or more, the program converts every 12 inches into 1 foot.
7. The final distance is displayed in feet and inches.

## Conversion Formula

12 inches = 1 foot

- Total Feet = Feet 1 + Feet 2
- Total Inches = Inches 1 + Inches 2
- Every 12 excess inches are converted into 1 additional foot.

## Sample Input

Enter 1st distance (feet inches): 5 8

Enter 2nd distance (feet inches): 3 7

## Sample Output

Total Distance = 9 feet 3.00 inches

## Variables Used

- `d1`: Stores the first distance.
- `d2`: Stores the second distance.
- `sum`: Stores the total distance.
- `feet`: Stores distance in feet.
- `inches`: Stores distance in inches.

## How to Compile and Run

Compile:
gcc distance.c -o distance

Run:
./distance

## Conclusion
This program demonstrates the use of structures in C programming to store and perform arithmetic operations on distance measurements. It also explains unit conversion using a while loop.
