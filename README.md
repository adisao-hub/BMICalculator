# BMI Calculator

A simple and efficient **Body Mass Index (BMI) Calculator** implemented in the C programming language as part of an academic programming project.

## Project Information

| Field | Details |
|-------|---------|
| **Project** | BMI Calculator |
| **Author** | Aditya Kumar |
| **Roll No** | 590027657 |
| **Course** | C Programming |
| **Instructor** | Mohammad Ahsan |
| **Date** | 2/12/2025 |

## Overview

This BMI Calculator prompts the user to input their height and weight, performs the BMI formula calculation, and displays the result along with the corresponding health classification. The project demonstrates fundamental programming concepts in C such as:

- Input handling
- Arithmetic operations
- Conditional logic
- Modular code organization

## BMI Formula

The program follows the standard BMI formula:

```
BMI = weight (kg) / (height (m))²
```

## BMI Categories

| BMI Range | Category |
|-----------|----------|
| < 18.5 | Underweight |
| 18.5 - 24.9 | Normal / Healthy Weight |
| 25.0 - 29.9 | Overweight |
| >= 30.0 | Obese |

## Features

- Calculate BMI from weight and height
- Support for height input in **meters** or **centimeters**
- Categorizes BMI into health categories
- Provides personalized health advice
- Input validation for positive values
- Clean, formatted output display

## Repository Structure

```
bmi-calculator/
├── src/
│   └── bmi_calculator.c      # Main C source code
├── include/
│   └── bmi.h                 # Header file with function declarations
├── docs/
│   └── report.md             # Detailed project report
├── assets/                   # Screenshots and diagrams
├── README.md                 # This file
├── sample_input.txt          # Sample test inputs
└── .gitignore                # Git ignore file
```

## Compilation

### Using GCC

```bash
gcc -o bmi_calculator src/bmi_calculator.c -I include
```

### Using Clang

```bash
clang -o bmi_calculator src/bmi_calculator.c -I include
```

## Usage

1. Compile the program using one of the commands above
2. Run the executable:
   ```bash
   ./bmi_calculator
   ```
3. Enter your weight in kilograms when prompted
4. Choose height input format (meters or centimeters)
5. Enter your height value
6. View your BMI result and health category

## Sample Output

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

## Testing

You can test the program with sample inputs from `sample_input.txt`:

| Weight (kg) | Height (m) | Expected BMI | Expected Category |
|-------------|------------|--------------|-------------------|
| 50 | 1.70 | 17.30 | Underweight |
| 70 | 1.75 | 22.86 | Normal weight |
| 85 | 1.70 | 29.41 | Overweight |
| 100 | 1.65 | 36.73 | Obese |

## Disclaimer

This BMI calculator is intended **purely for educational purposes** and should not be used for professional medical assessment. BMI is a general indicator and does not account for factors like muscle mass, bone density, age, or gender. Always consult a healthcare professional for accurate health assessments.

## Future Enhancements

- Add support for imperial units (pounds/feet)
- Include age and gender for more accurate calculations
- Add graphical user interface (GUI)
- Calculate additional metrics like Body Fat Percentage or BMR
- Save calculation history to a file

## License

This project is created for educational purposes as part of academic coursework.

---

*Created as part of C Programming course project*
