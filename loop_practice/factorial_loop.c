#include <stdio.h>

int main(void)
{
    int n;
    unsigned long long factorial = 1;

    printf("Enter a number (0 to 20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) {
        printf("Invalid input. Enter an integer from 0 to 20.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        factorial *= (unsigned int)i;
    }

    printf("%d! = %llu\n", n, factorial);

    return 0;
}
