# Student Performance Analysis System

## Project Description
The Student Performance Analysis System is a C++ console-based project designed to calculate students' subject-wise GPA and overall CGPA according to credit hours.

The program takes student information and marks in eight subjects as input, calculates grade points, and displays the final academic result.

## Project Objectives
- Calculate subject-wise GPA.
- Calculate overall CGPA based on credit hours.
- Display subject grades and academic results.
- Practice basic and intermediate C++ programming concepts.
- Organize code using separate files.

## Subjects and Credit Hours

| Subject | Credit Hours | Total Marks |
|---|---:|---:|
| Functional English | 3 | 100 |
| Calculus | 3 | 100 |
| Pak Studies | 2 | 100 |
| ICT Theory | 2 | 100 |
| ICT Practical | 1 | 50 |
| Computer Programming Theory | 3 | 100 |
| Computer Programming Practical | 1 | 50 |
| Computer Engineering Workshop | 1 | 50 |
| **Total** | **16** | |

## Features
1. Student name and CMS ID input.
2. Marks input for eight subjects.
3. Subject-wise GPA and grade calculation.
4. Overall CGPA calculation using credit hours.
5. Display of final student results.
6. Academic feedback based on the result.

## Technologies Used
- Programming Language: C++
- Compiler: GCC / MinGW
- IDE: Visual Studio Code or any C++ IDE

## Project File Structure

```text
Student-Performance-Analysis-System/
│
├── main.cpp
├── student.h
├── student.cpp
└── README.md
```

### Description of Files

- **main.cpp:** Starts the program and controls its execution.
- **student.h:** Contains the Student class declaration, data members, and function declarations.
- **student.cpp:** Contains the implementation of input, calculation, and result-display functions.
- **README.md:** Provides information about the project.

## C++ Concepts Used
- Variables and data types
- Classes and objects
- Arrays
- Loops
- Conditional statements
- User-defined functions
- Header files
- Multiple source files

## How to Compile and Run

Open the project folder in the terminal and compile the source files:

```bash
g++ main.cpp student.cpp -o project
```

Run the program:

**Windows:**
```bash
.\project.exe
```

## CGPA Calculation

The overall CGPA is calculated using the credit-hour-weighted average:

**CGPA = Sum of (Subject GPA × Credit Hours) / Total Credit Hours**

The total credit hours in this project are 16.

*Note: The grade-point conversion scheme used by the program is a sample scheme and may differ from the university's official grading policy.*

## Project Developed For
Computer Programming Lab Project

## AI-Use Disclosure
ChatGPT was used to help develop the code correctly and get ideas for the project. The project files were organized separately, the core idea and logic were understood, the GitHub repository was organized into folders, and the vlog was created by the student.

## Author
Student Performance Analysis System  
Computer Systems Engineering  
Sukkur IBA University

