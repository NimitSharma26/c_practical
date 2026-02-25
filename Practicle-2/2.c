#include <stdio.h>

int main() {
    // This program demonstrates the use of input (scanf) and output (printf) statements
    // and the block structure of a C program, highlighting the features of "stdio.h".
    // stdio.h provides functions for standard input and output operations.

    char name[50];
    int age;

    // Output statement using printf
    printf("Enter your name: ");
    // Input statement using scanf
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Hello %s, you are %d years old.\n", name, age);

    // Block structure: if-else statement
    if (age >= 18) {
        printf("You are an adult.\n");
    } else {
        printf("You are a minor.\n");
    }

    // Block structure: for loop
    printf("Looping 3 times:\n");
    for (int i = 0; i < 3; i++) {
        printf("Iteration %d\n", i + 1);
    }

    return 0;
}