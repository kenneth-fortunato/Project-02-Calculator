#include <stdio.h>
#include <math.h>

float addition(float num1, float num2) {
    return num1 + num2;
}

float subtraction(float num1, float num2) {
    return num1 - num2;
}

float multiplication(float num1, float num2) {
    return num1 * num2;
}

float division(float num1, float num2) {
    return num1 / num2;
}

float power(float num1, float num2) {
    return pow(num1, num2);
}

int main() {

    printf("================Calculator================\n");

    float num1, num2;
    char operation;

    printf("Insert the first number: ");
    if (scanf("%f", &num1) != 1) {
        printf("Error: Invalid input\n");
        return 1;
    } 

    printf("Insert the operation: ");
    if (scanf(" %c", &operation) != 1) {
        printf("Error: Invalid operation input.\n");
        return 1;
    }
    
    if (operation != '+' && operation != '-' && operation != '*' && operation != '/' && operation != '^') {
    printf("Invalid operation.\n");
    return 1;
}

    printf("Insert the second number: ");
        if (scanf("%f", &num2) != 1) {
        printf("Error: Invalid input\n");
        return 1;
        }

    switch (operation) {  // Using switch statement to handle different operations (switch statement is more efficient than multiple if-else statements)
        case '+':
            printf("Result: %.2f\n", addition(num1, num2));
            break;
        
        case '-':
            printf("Result: %.2f\n", subtraction(num1, num2));
            break;
        
        case '*':
            printf("Result: %.2f\n", multiplication(num1, num2));
            break;

        case '/':
            if (num2 == 0) {
                printf("Error: Division by zero is not allowed.\n");
            } else {
                printf("Result: %.2f\n", division(num1, num2));
            }
            break;

        case '^':
            printf("Result: %.2f\n", power(num1, num2));
            break;

        default:
            printf("Error: Invalid operation.\n");
            
    }
    
    printf("=============== Input Summary ===============\n");

    printf("First number: %.2f\n", num1);
    printf("Operation: %c\n", operation);
    printf("Second number: %.2f\n", num2);

    return 0;
}