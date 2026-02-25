#include <stdio.h>

int main() {
    int a, b, temp;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before swap: a = %d, b = %d\n", a, b);

    // a) Swapping using temporary variable
    temp = a;
    a = b;
    b = temp;

    printf("After swap using temporary variable: a = %d, b = %d\n", a, b);

    // b) Swapping without using temporary variable (using arithmetic)
    a = a + b;
    b = a - b;
    a = a - b;

    printf("After swap without temporary variable: a = %d, b = %d\n", a, b);

    return 0;
}
