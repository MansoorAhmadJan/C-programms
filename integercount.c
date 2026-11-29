#include <stdio.h>

int main() {
    int n;
    int count = 0;

    printf("Enter an integer:\n");
    scanf("%d", &n);

    if (n == 0) {
        count = 1;
    }
    else {
        for (; n != 0; n /= 10) {
            count++;
        }
    }

    printf("Number of digits: %d\n", count);

    return 0;
}