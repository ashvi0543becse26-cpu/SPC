# Lecture 41-42: Storage Classes in C

## Description
This C program demonstrates the four storage classes in C programming:
1. auto
2. static
3. register
4. extern

It explains how different storage classes affect the scope, lifetime, and storage of variables.

## Concepts Used
- C Programming
- Storage Classes
- Local and Global Variables
- Functions
- For Loop
- Variable Scope and Lifetime
- Static Variables
- Extern Variables

## Storage Classes Used

### 1. auto
- It is the default storage class for local variables.
- Variables are created when the function is called.
- Their values do not persist between function calls.

### 2. static
- Retains its value between function calls.
- Initialized only once.
- Its lifetime continues throughout the execution of the program.

### 3. register
- Suggests that a variable should be stored in a CPU register for faster access.
- The compiler may ignore this suggestion.
- Used for frequently accessed variables.

### 4. extern
- Used to refer to a global variable declared elsewhere.
- Allows access to a variable with external linkage.
- Does not create a new variable when referring to an existing one.

## Program Logic
1. A global variable `externVar` is initialized with 500.
2. The `counterDemo()` function demonstrates auto and static variables.
3. The function is called three times.
4. The auto variable starts again from 1 on every call.
5. The static variable retains its previous value.
6. A register variable is used in a for loop.
7. The extern keyword accesses and displays the global variable.

## Sample Output
```text
--- auto vs static Storage Class ---
autoVar = 1, staticVar = 1
autoVar = 1, staticVar = 2
autoVar = 1, staticVar = 3

--- register Storage Class ---
regCounter = 1
regCounter = 2
regCounter = 3

--- extern Storage Class ---
externVar = 500
```

## How to Compile and Run

Compile:
gcc storage.c -o storage

Run:
./storage

## Conclusion
This program demonstrates the four storage classes in C and explains how they affect variable scope, lifetime, and storage duration.
