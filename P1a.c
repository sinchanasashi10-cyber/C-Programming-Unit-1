#include <stdio.h>

int main() {
    char name[100];

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);  // Read input from user (including spaces)

    printf("You entered: %s", name);

    return 0;
}

