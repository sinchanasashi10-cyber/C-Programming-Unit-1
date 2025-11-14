#include <stdio.h>

int main() {
    int integer;
    float decimal;
    double largeDecimal;
    char character;


    // Taking input from user
    printf("Enter an integer: ");
    scanf("%d", &integer);

    printf("Enter a float value: ");
    scanf("%f", &decimal);

    printf("Enter a double value: ");
    scanf("%lf", &largeDecimal);

    printf("Enter a character: ");
    scanf("%c", &character);

    return 0;
}

