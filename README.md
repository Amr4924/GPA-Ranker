# GPA Ranker

Simple C++ console program that:
1. Collects a list of students (name + GPA).
2. Assigns each a letter grade based on GPA.
3. Sorts (ranks) students from highest to lowest GPA.
4. Prints the ranked list with names, GPAs, and grades.

## Grading Scale
| GPA Range        | Letter |
|------------------|--------|
| 3.7  – 4.0       | A |
| 3.0  – < 3.7     | B |
| 2.0  – < 3.0     | C |
| 1.0  – < 2.0     | D |
| < 1.0            | F |

GPAs greater than 4 trigger a warning message: `Maximum GPA 4` (grade not assigned in current code).

## File
`GPA Ranker.cpp`

## Build (Windows examples)
Using MinGW (be sure g++ is on PATH):
```powershell
g++ "GPA Ranker.cpp" -std=c++17 -O2 -o gpa_ranker.exe
```
Run:
```powershell
./gpa_ranker.exe
```

If you prefer to avoid the space in the filename, you can rename it:
```powershell
ren "GPA Ranker.cpp" GPA_Ranker.cpp
g++ GPA_Ranker.cpp -std=c++17 -O2 -o gpa_ranker.exe
```

## Sample Session
```
Enter the number of students
:3

Student (1)
Enter Name : Alice
Enter GPA : 3.85

Student (2)
Enter Name : Bob
Enter GPA : 2.4

Student (3)
Enter Name : Carol
Enter GPA : 0.9

View student grades and rankings:-
Name: Alice | GPA: 3.85 | Grade: A
Name: Bob   | GPA: 2.4  | Grade: C
Name: Carol | GPA: 0.9  | Grade: F
```

## Implementation Notes
* Data structure: `struct students { string name; double GPA; char Grade; };`
* Sorting: `std::sort` with custom comparator ordering by descending GPA.
* Input handling: uses `getline` for names, `cin` for GPA, then clears the rest of the line.
* Warning for GPA > 4, but leaves `Grade` uninitialized (could print an undefined character).

## Possible Improvements
* Validate input (reject negative GPAs, re‑prompt until valid 0–4 range).
* Initialize `Grade` to a default (e.g., `'-'`) to avoid undefined output.
* Support fractional grading scale (e.g., A-, B+ if desired).
* Add unit tests (e.g., using Catch2) for grade assignment.
* Allow reading from / writing to a file (batch processing).
* Add average / median GPA statistics.

## Quick Pseudocode
```
read n
for i in 1..n:
	read name, GPA
	assign letter grade by thresholds
sort students by GPA desc
print list
```

## License
No license specified yet. Add one (e.g., MIT) if you plan to share publicly.

## Author
Add your name / contact here if desired.

---
English README provided as requested.
