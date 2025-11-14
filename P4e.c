#include <stdio.h>
 //C -Program- Calculator using switch case
int main() {
    char op;
    double num1, num2, result;


    printf("=== Simple Calculator ===\n");
    printf("Choose an operator (+, -, *, /): ");
    scanf("%c", &op);


    printf("Enter two numbers: ");
    scanf("%lf %lf", &num1, &num2);


    switch (op) {
        case '+':
            result = num1 + num2;
            printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, result);
            break;

        case '-':
            result = num1 - num2;
            printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, result);
            break;

        case '*':
            result = num1 * num2;
            printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, result);
            break;

        case '/':
            if (num2 != 0) {
                result = num1 / num2;
                printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, result);
            } else {
                printf("Error! Division by zero is not allowed.\n");
            }
            break;

        default:
            printf("Invalid operator! Please enter +, -, *, or /.\n");
    }

    return 0;
}

