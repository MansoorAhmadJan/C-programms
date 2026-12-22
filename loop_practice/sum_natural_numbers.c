#include <stdio.h>

int main(void)
{
    int n;
    unsigned long long sum = 0;

    printf("Enter a positive integer: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Invalid input. Please enter a positive integer.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        sum += (unsigned int)i;
    }

    printf("Sum of the first %d natural numbers = %llu\n", n, sum);

    return 0;
}
