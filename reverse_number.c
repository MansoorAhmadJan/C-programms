#include <stdio.h>

int main(void)
{
    int number;
    long long remaining;
    long long reversed = 0;

    printf("Enter an integer: ");

    if (scanf("%d", &number) != 1) {
        printf("Invalid input.\\n");
        return 1;
    }

    // Convert through long long so INT_MIN is handled safely.
    remaining = number < 0 ? -(long long)number : number;

    do {
        int digit = (int)(remaining % 10);
        reversed = reversed * 10 + digit;
        remaining /= 10;
    } while (remaining != 0);

    if (number < 0) {
        reversed = -reversed;
    }

    printf("Reversed number: %lld\\n", reversed);

    return 0;
}
