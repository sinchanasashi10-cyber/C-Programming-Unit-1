#include <stdio.h>
//C Program to calculate sum of first n natural numbers uding do while loop

int main() {
    int n, i = 1, sum = 0;


    printf("Enter a positive integer: ");
    scanf("%d", &n);


    do {
        sum += i;
        i++;
    } while (i <= n);


    printf("The sum of the first %d natural numbers is: %d\n", n, sum);

    return 0;
}

