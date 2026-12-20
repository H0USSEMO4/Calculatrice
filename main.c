
#include <stdio.h>
#include "operations.h"
#define GREEN "\033[1;32m"
#define BLUE "\033[1;34m"
#define RED "\033[1;31m"
#define YELLOW "\033[1;33m"
#define RESET "\033[0m"

int main() {

float a, b;
int choice;
int extra;
    printf("================================\n");
    printf(GREEN "     WELCOME TO MY CALCULATOR\n" RESET);
    printf("================================\n");

    while (1) {

        printf(BLUE "\n===== CALCULATOR MENU =====\n" RESET);
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf(YELLOW "0. Exit\n" RESET);

        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
    printf(RED "Invalid input! Please enter a number.\n" RESET);

    while ((extra = getchar()) != '\n' && extra != EOF);

    continue;
}

        if (choice == 0) {
            printf(GREEN "\nThank you for using my calculator! Goodbye!\n" RESET);
            break;
        }

        if (choice < 1 || choice > 4) {
            printf("Invalid choice! Please try again.\n");
            continue;
        }

        printf("Enter first number: ");
        if (scanf("%f", &a) != 1) {
    printf("Invalid input! Please enter a valid number.\n");

    while ((extra = getchar()) != '\n' && extra != EOF);

    continue;
}

        printf("Enter second number: ");
        if (scanf("%f", &b) != 1) {
    printf("Invalid input! Please enter a valid number.\n");

    while ((extra = getchar()) != '\n' && extra != EOF);

    continue;
}

        switch (choice) {

            case 1:
                printf(GREEN "Result = %.2f\n" RESET, addition(a, b));
                break;

            case 2:
                printf(BLUE "Result = %.2f\n" RESET, soustraction(a, b));
                break;

            case 3:
                printf(YELLOW "Result = %.2f\n" RESET, multiplication(a, b));
                break;

            case 4:
                if (b == 0) {
                    printf(RED "Error! Division by zero.\n" RESET);
                    continue;
                }
                printf(GREEN "Result = %.2f\n" RESET, division(a, b));
                break;
        }
    }

    return 0;
}