
#include <stdio.h>
#include "operations.h"

int main() {

    float a, b;
    int choix;

    while (1) {
        printf("Welcome to my calculator!\n");

        printf("\n===== CALCULATRICE =====\n");

        printf("Enter first number: ");
        scanf("%f", &a);

        printf("Enter second number: ");
        scanf("%f", &b);

        printf("\nChoose an operation:\n");
        printf("1. Addition (+)\n");
        printf("2. Soustraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");

        printf("Your choice: ");
        scanf("%d", &choix);

        switch (choix) {

            case 1:
                printf("Result = %.2f\n", addition(a, b));
                break;

            case 2:
                printf("Result = %.2f\n", soustraction(a, b));
                break;

            case 3:
                printf("Result = %.2f\n", multiplication(a, b));
                break;

            case 4:
                if (b == 0) {
                    printf("Error! Division by zero.\n");
                    printf("Please try again!\n");
                    continue;
                }
                printf("Result = %.2f\n", division(a, b));
                break;

            default:
                printf("Invalid choice! Please try again.\n");
                continue;
        }

        break;
    }

    return 0;
}
