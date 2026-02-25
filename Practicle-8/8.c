#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Using if-else statement
    int max_if_else;
    if (a >= b && a >= c) {
        max_if_else = a;
    } else if (b >= a && b >= c) {
        max_if_else = b;
    } else {
        max_if_else = c;
    }
    printf("Greatest number using if-else: %d\n", max_if_else);

    // Using conditional operator
    int max_conditional = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Greatest number using conditional operator: %d\n", max_conditional);

    return 0;
}
