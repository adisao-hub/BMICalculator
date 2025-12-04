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
