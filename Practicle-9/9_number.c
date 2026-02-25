#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    int flag = (num > 0) ? 1 : (num < 0) ? -1 : 0;
    switch (flag) {
        case 1:
            printf("Positive\n");
            break;
        case -1:
            printf("Negative\n");
            break;
        case 0:
            printf("Zero\n");
            break;
    }
    return 0;
}