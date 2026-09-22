#include <stdio.h>

int main() {
    int x, y;

    scanf("%d %d", &x, &y);

    printf("Sum: %d\n", x + y);
    printf("Subtraction: %d\n", x - y);
    printf("Multiplication: %d\n", x * y);
    printf("Quotient: %d\n", x / y);
    printf("Remainder: %d\n", x % y);

    return 0;
}
