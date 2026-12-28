/* WAPIC to find the sum using a function with no arguments and a return value. */
#include <stdio.h>

int findSum(void)
{
    int a, b;

    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Invalid input.\n");
        return 0;
    }

    return a + b;
}

int main(void)
{
    int sum = findSum();

    printf("Sum = %d\n", sum);
    return 0;
}
