#include <stdio.h>

int main(void)
{
    long long number;
    int digits = 0;

    printf("Enter an integer: ");

    if (scanf("%lld", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    // A do-while loop counts zero as one digit.
    do {
        digits++;
        number /= 10;
    } while (number != 0);

    printf("Number of digits: %d\n", digits);

    return 0;
}
