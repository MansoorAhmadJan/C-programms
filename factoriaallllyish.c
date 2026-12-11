#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    char input[64];
    char *end;
    long n;
    long long factorial = 1;

    puts("Enter a non-negative integer:");
    if (fgets(input, sizeof input, stdin) == NULL ||
        (strchr(input, '\n') == NULL && !feof(stdin))) {
        fputs("Enter a valid non-negative integer.\n", stderr);
        return 1;
    }

    errno = 0;
    n = strtol(input, &end, 10);
    if (end == input || errno == ERANGE || n < 0) {
        fputs("Enter a valid non-negative integer.\n", stderr);
        return 1;
    }

    while (isspace((unsigned char)*end)) {
        ++end;
    }
    if (*end != '\0') {
        fputs("Enter a valid non-negative integer.\n", stderr);
        return 1;
    }

    for (long i = 2; i <= n; ++i) {
        // Check before multiplying so the result fits in long long.
        if (factorial > LLONG_MAX / i) {
            fputs("Factorial is too large to calculate.\n", stderr);
            return 1;
        }
        factorial *= i;
    }

    printf("%lld\n", factorial);
    return 0;
}
