# BMI Calculator - Project Report

---

## Title Page

| Field | Details |
|-------|---------|
| **Project Title** | BMI Calculator |
| **Author** | Aditya Kumar |
| **Roll No** | 590027657 |
| **Course** | C Programming |
| **Instructor** | Mohammad Ahsan |
| **Submission Date** | 2/12/2025 |

---

## Table of Contents

1. [Abstract](#abstract)
2. [Problem Definition](#problem-definition)
3. [Objectives](#objectives)
4. [System Requirements](#system-requirements)
5. [Algorithm](#algorithm)
6. [Flowchart](#flowchart)
7. [Program Code](#program-code)
8. [Testing and Results](#testing-and-results)
9. [Conclusion](#conclusion)
10. [Future Scope](#future-scope)
11. [References](#references)

---

## Abstract

This project implements a simple and efficient Body Mass Index (BMI) Calculator using the C programming language. The program accepts a user's weight and height, computes the BMI using the standard medical formula, and classifies the result into categories such as Underweight, Normal, Overweight, and Obese. The calculator helps users understand their basic health status and demonstrates fundamental programming concepts like input handling, arithmetic operations, and conditional logic.

---

## Problem Definition

Body Mass Index (BMI) is a widely used method to estimate a person's healthy body weight relative to height. Many individuals are unaware of their BMI or how to calculate it manually.

### The Challenge

- People need a quick and easy way to calculate their BMI
- Manual calculation is error-prone and time-consuming
- Understanding health categories requires knowledge of BMI ranges

### Solution

Design a beginner-friendly C program that:

1. Accepts height and weight as inputs
2. Supports multiple units for height (meters and centimeters)
3. Accurately calculates BMI using the standard formula
4. Classifies health status based on BMI ranges
5. Displays a clear, understandable result with health advice

The project focuses on readability and simplicity, making it ideal for introductory C programming coursework.

---

## Objectives

1. **Primary Objective**: Develop a functional BMI calculator in C programming language

2. **Learning Objectives**:
   - Understand input/output operations in C
   - Apply arithmetic operations and formulas
   - Implement conditional logic (if-else statements)
   - Practice modular programming with functions
   - Follow proper code documentation practices

3. **Functional Objectives**:
   - Accept weight in kilograms
   - Accept height in meters or centimeters
   - Calculate BMI accurately
   - Display BMI category
   - Provide health recommendations

---

## System Requirements

### Hardware Requirements

| Component | Minimum Requirement |
|-----------|-------------------|
| Processor | Any modern processor |
| RAM | 256 MB |
| Storage | 10 MB |
| Display | Standard monitor |

### Software Requirements

| Software | Details |
|----------|---------|
| Operating System | Windows / Linux / macOS |
| Compiler | GCC / Clang / MinGW |
| Text Editor | Any (VS Code, Notepad++, etc.) |

---

## Algorithm

### Pseudocode

```
Start

    Display "BMI CALCULATOR"
    
    Print "Enter weight in kg"
    Read weight

    Print "Enter height format choice"
    Print "1 for meters, 2 for centimeters"
    Read choice

    Print "Enter height value"
    Read height

    If choice == 2 Then
        height = height / 100   // convert cm to m
    EndIf

    If weight <= 0 OR height <= 0 Then
        Print "Error: Invalid input"
        Exit program
    EndIf

    BMI = weight / (height * height)

    If BMI < 18.5 Then
        category = "Underweight"
    Else If BMI < 25 Then
        category = "Normal weight"
    Else If BMI < 30 Then
        category = "Overweight"
    Else
        category = "Obese"
    EndIf

    Print "Your BMI is: " + BMI
    Print "Category: " + category
    Print health advice based on category

End
```

### Step-by-Step Algorithm

1. **START**
2. Display welcome message and program title
3. Prompt user to enter weight in kilograms
4. Read weight value from user
5. Display height input options (meters or centimeters)
6. Read user's choice for height unit
7. Prompt user to enter height value
8. Read height value from user
9. If choice is centimeters, convert height to meters (divide by 100)
10. Validate inputs (check if positive values)
11. If invalid, display error message and exit
12. Calculate BMI using formula: BMI = weight / (height × height)
13. Determine BMI category based on value ranges
14. Display results (weight, height, BMI, category)
15. Display appropriate health advice
16. **END**

---

## Flowchart

```
                    ┌─────────────┐
                    │   START     │
                    └──────┬──────┘
                           │
                           ▼
                ┌──────────────────────┐
                │  Display Welcome     │
                │  Message             │
                └──────────┬───────────┘
                           │
                           ▼
                ┌──────────────────────┐
                │  Input Weight (kg)   │
                └──────────┬───────────┘
                           │
                           ▼
                ┌──────────────────────┐
                │  Display Height      │
                │  Options (m or cm)   │
                └──────────┬───────────┘
                           │
                           ▼
                ┌──────────────────────┐
                │  Input Choice        │
                └──────────┬───────────┘
                           │
                           ▼
                ┌──────────────────────┐
                │  Input Height        │
                └──────────┬───────────┘
                           │
                           ▼
                    ┌──────────────┐
                   /  Choice == 2?  \
                  /                  \
                 ▼                    ▼
               Yes                   No
                │                     │
                ▼                     │
    ┌─────────────────────┐          │
    │ height = height/100 │          │
    └──────────┬──────────┘          │
               │                     │
               └──────────┬──────────┘
                          │
                          ▼
                  ┌───────────────┐
                 /  weight > 0    \
                /   AND            \
               /    height > 0?     \
              ▼                      ▼
            Yes                     No
             │                       │
             │                       ▼
             │            ┌────────────────┐
             │            │ Display Error  │
             │            └───────┬────────┘
             │                    │
             │                    ▼
             │              ┌──────────┐
             │              │   END    │
             │              └──────────┘
             │
             ▼
    ┌────────────────────────┐
    │ BMI = weight /         │
    │       (height * height)│
    └──────────┬─────────────┘
               │
               ▼
       ┌───────────────┐
      /   BMI < 18.5?   \
     ▼                   ▼
    Yes                  No
     │                    │
     ▼                    ▼
┌──────────┐      ┌───────────────┐
│Underweight│     /   BMI < 25?    \
└────┬─────┘     ▼                  ▼
     │         Yes                  No
     │          │                    │
     │          ▼                    ▼
     │    ┌──────────┐       ┌───────────────┐
     │    │ Normal   │      /   BMI < 30?    \
     │    └────┬─────┘     ▼                  ▼
     │         │         Yes                  No
     │         │          │                    │
     │         │          ▼                    ▼
     │         │    ┌──────────┐        ┌──────────┐
     │         │    │Overweight│        │  Obese   │
     │         │    └────┬─────┘        └────┬─────┘
     │         │         │                   │
     └─────────┴─────────┴───────────────────┘
                          │
                          ▼
               ┌────────────────────┐
               │  Display Results   │
               │  (BMI & Category)  │
               └──────────┬─────────┘
                          │
                          ▼
               ┌────────────────────┐
               │  Display Health    │
               │  Advice            │
               └──────────┬─────────┘
                          │
                          ▼
                    ┌──────────┐
                    │   END    │
                    └──────────┘
```

---

## Program Code

### Header File (include/bmi.h)

```c
#ifndef BMI_H
#define BMI_H

float calculateBMI(float weight, float height);

const char* getBMICategory(float bmi);

void printHealthAdvice(float bmi);

#endif
```

### Main Program (src/bmi_calculator.c)

```c
#include <stdio.h>
#include "../include/bmi.h"

int main() {
    float weight, height, bmi;
    int choice;

    printf("========================================\n");
    printf("       BMI CALCULATOR (Body Mass Index)\n");
    printf("========================================\n\n");

    printf("Enter your weight in kg: ");
    scanf("%f", &weight);

    printf("\nEnter your height:\n");
    printf("  1. In meters (e.g., 1.75)\n");
    printf("  2. In centimeters (e.g., 175)\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    printf("Enter height value: ");
    scanf("%f", &height);

    if (choice == 2) {
        height = height / 100.0;
    }

    if (weight <= 0 || height <= 0) {
        printf("\nError: Weight and height must be positive values!\n");
        return 1;
    }

    bmi = calculateBMI(weight, height);

    printf("\n========================================\n");
    printf("              RESULTS\n");
    printf("========================================\n");
    printf("Weight: %.2f kg\n", weight);
    printf("Height: %.2f m\n", height);
    printf("Your BMI: %.2f\n", bmi);
    printf("Category: %s\n", getBMICategory(bmi));
    printf("========================================\n");

    printHealthAdvice(bmi);

    return 0;
}

float calculateBMI(float weight, float height) {
    return weight / (height * height);
}

const char* getBMICategory(float bmi) {
    if (bmi < 18.5)
        return "Underweight";
    else if (bmi < 25.0)
        return "Normal weight";
    else if (bmi < 30.0)
        return "Overweight";
    else
        return "Obese";
}

void printHealthAdvice(float bmi) {
    printf("\nHealth Advice:\n");
    printf("----------------------------------------\n");
    
    if (bmi < 18.5) {
        printf("You are underweight. Consider:\n");
        printf("  - Eating more nutrient-rich foods\n");
        printf("  - Consulting a healthcare professional\n");
        printf("  - Including protein-rich foods in diet\n");
    } else if (bmi < 25.0) {
        printf("Congratulations! You have a healthy weight.\n");
        printf("  - Maintain your current lifestyle\n");
        printf("  - Continue regular exercise\n");
        printf("  - Keep a balanced diet\n");
    } else if (bmi < 30.0) {
        printf("You are overweight. Consider:\n");
        printf("  - Increasing physical activity\n");
        printf("  - Reducing calorie intake\n");
        printf("  - Consulting a healthcare professional\n");
    } else {
        printf("You are in the obese category. Please:\n");
        printf("  - Consult a healthcare professional\n");
        printf("  - Consider a structured diet plan\n");
        printf("  - Start with light exercises\n");
    }
    printf("----------------------------------------\n");
}
```

---

## Testing and Results

### Test Cases

| Test No | Weight (kg) | Height | Unit | Expected BMI | Expected Category | Result |
|---------|-------------|--------|------|--------------|-------------------|--------|
| 1 | 50 | 1.70 | m | 17.30 | Underweight | PASS |
| 2 | 70 | 1.75 | m | 22.86 | Normal weight | PASS |
| 3 | 85 | 1.70 | m | 29.41 | Overweight | PASS |
| 4 | 100 | 1.65 | m | 36.73 | Obese | PASS |
| 5 | 65 | 160 | cm | 25.39 | Overweight | PASS |
| 6 | -50 | 1.70 | m | - | Error | PASS |
| 7 | 70 | 0 | m | - | Error | PASS |

### Sample Output Screenshots

**Test Case 1: Normal Weight**
```
========================================
       BMI CALCULATOR (Body Mass Index)
========================================

Enter your weight in kg: 70

Enter your height:
  1. In meters (e.g., 1.75)
  2. In centimeters (e.g., 175)
Enter your choice (1 or 2): 1
Enter height value: 1.75

========================================
              RESULTS
========================================
Weight: 70.00 kg
Height: 1.75 m
Your BMI: 22.86
Category: Normal weight
========================================

Health Advice:
----------------------------------------
Congratulations! You have a healthy weight.
  - Maintain your current lifestyle
  - Continue regular exercise
  - Keep a balanced diet
----------------------------------------
```

**Test Case 2: Using Centimeters**
```
========================================
       BMI CALCULATOR (Body Mass Index)
========================================

Enter your weight in kg: 85

Enter your height:
  1. In meters (e.g., 1.75)
  2. In centimeters (e.g., 175)
Enter your choice (1 or 2): 2
Enter height value: 170

========================================
              RESULTS
========================================
Weight: 85.00 kg
Height: 1.70 m
Your BMI: 29.41
Category: Overweight
========================================

Health Advice:
----------------------------------------
You are overweight. Consider:
  - Increasing physical activity
  - Reducing calorie intake
  - Consulting a healthcare professional
----------------------------------------
```

---

## Conclusion

The BMI Calculator project was successfully implemented using C programming language. The program:

1. **Achieves all objectives**: Calculates BMI accurately and classifies health categories
2. **Demonstrates key concepts**: Input/output, arithmetic operations, conditional logic, and functions
3. **Provides user-friendly interface**: Clear prompts and formatted output
4. **Includes error handling**: Validates input for positive values
5. **Follows good practices**: Modular code with separate header file

### Key Learnings

- Understanding of BMI calculation and health classifications
- Practice with formatted input/output in C
- Implementation of decision-making structures
- Experience with modular programming and header files
- Documentation and code organization skills

---

## Future Scope

1. **Imperial Units Support**: Add support for pounds and feet/inches
2. **Age and Gender Factors**: Include age and gender for more accurate assessment
3. **Graphical Interface**: Develop a GUI version using graphics libraries
4. **History Feature**: Save calculation history to a file
5. **Additional Metrics**: Calculate BMR, body fat percentage, ideal weight range
6. **Mobile App**: Convert to a mobile application
7. **Web Version**: Create an online BMI calculator

---

## References

1. World Health Organization (WHO) - BMI Classification Guidelines
2. "The C Programming Language" by Brian W. Kernighan and Dennis M. Ritchie
3. National Institutes of Health (NIH) - BMI Calculator Information
4. C Programming course materials and lecture notes

---

*Report prepared by: Aditya Kumar*  
*Roll No: 590027657*  
*Date: 2/12/2025*
