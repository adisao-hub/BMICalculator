# BMI Calculator - C Programming Project

## Project Overview

This is a first-year college C programming project implementing a Body Mass Index (BMI) Calculator. The project demonstrates fundamental C programming concepts and follows proper software development practices with organized directory structure and comprehensive documentation.

## Project Information

- **Author**: Aditya Kumar
- **Roll No**: 590027657
- **Course**: C Programming
- **Instructor**: Mohammad Ahsan
- **Date**: 2/12/2025

## Directory Structure

```
bmi-calculator/
├── src/                      # Source code files (.c)
│   └── bmi_calculator.c      # Main program
├── include/                  # Header files (.h)
│   └── bmi.h                 # Function declarations
├── docs/                     # Documentation
│   └── report.md             # Detailed project report
├── assets/                   # Screenshots and diagrams
├── README.md                 # Project description
├── sample_input.txt          # Test inputs
├── .gitignore                # Git ignore file
└── replit.md                 # This file
```

## Building the Project

### Compile
```bash
clang -o bmi_calculator src/bmi_calculator.c -I include
```

### Run
```bash
./bmi_calculator
```

## Features

1. Calculate BMI from weight and height
2. Support for meters and centimeters input
3. Health category classification
4. Personalized health advice
5. Input validation

## Key Files

- `src/bmi_calculator.c` - Main C source code with BMI calculation logic
- `include/bmi.h` - Header file with function prototypes
- `docs/report.md` - Complete project report with algorithm and flowchart
- `README.md` - GitHub-ready project documentation

## Recent Changes

- Initial project setup (December 2025)
- Created organized directory structure
- Implemented BMI calculator with unit conversion support
- Added comprehensive documentation and project report
