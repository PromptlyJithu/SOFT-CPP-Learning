# Student Management System (Beginner C++ Mini-Project)

A simple C++ program demonstrating basic Object-Oriented Programming (OOP) concepts by storing three students, validating and re-evaluating marks, and printing pass/fail results (pass mark: `40`).

## Concepts Covered
- **Class & Private Data Members:** `Student` class with private `rollNo`, `name`, and `marks`.
- **Public Member Functions:** Getters (`getRollNo()`, `getName()`, `getMarks()`), `setMarks()`, and `display()`.
- **Parameterized Constructor:** `Student(int r, string n, float m)` initializes fields and calls `setMarks(m)` for validation.
- **Array of Objects:** `Student batch[3]` stores three student records.
- **Non-Member Function:** `printResult(Student s)` takes a `Student` object and uses public getters to check if marks are at least `40`.

## How to Compile and Run
Using `g++`:

```bash
g++ main.cpp -o student_system
./student_system
```

## Sample Flow
1. Initializes three students (`batch[0]`, `batch[1]`, `batch[2]`). Invalid initial marks (like `-10`) are rejected and remain `0`.
2. Re-evaluates marks using `setMarks()` (for example, `batch[1].setMarks(42)` updates Riya's marks to `42`).
3. Prints each student's details and whether they **Pass** or **Fail** (`marks >= 40`).

-Jithu Jomon
