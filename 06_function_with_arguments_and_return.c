/* WAPIC to find the sum using a function with arguments and return value. */
#include <stdio.h>

int findSum(int a, int b)
{
    return a + b;
}

int main(void)
{
    int first, second, sum;

    printf("Enter two integers: ");
    if (scanf("%d %d", &first, &second) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    sum = findSum(first, second);
    printf("Sum = %d\n", sum);

    return 0;
}
