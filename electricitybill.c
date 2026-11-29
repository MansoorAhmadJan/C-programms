#include <stdio.h>

int main() {
    int units;
    float calculated_bill;
    float final_bill;

    printf("Enter units consumed: ");
    scanf("%d", &units);

    if (units >= 0 && units <= 100)
    {
        calculated_bill = units * 1.5;
    }
    else if (units >= 101 && units <= 200)
    {
        calculated_bill = (100 * 1.5) + ((units - 100) * 2.5);
    }
    else if (units >= 201)
    {
        calculated_bill = (100 * 1.5) + (100 * 2.5) + ((units - 200) * 4);
    }
    else
    {
        printf("Invalid units\n");
        return 1;
    }

    final_bill = calculated_bill + (calculated_bill * 0.10);

    printf("Final electricity bill: Rs. %.2f\n", final_bill);

    return 0;
}