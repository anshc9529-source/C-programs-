/* WAPIC to display the memory address and value using a pointer. */
#include <stdio.h>

int main(void)
{
    int number;
    int *ptr;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    ptr = &number;

    printf("Value of variable: %d\n", *ptr);
    printf("Memory address of variable: %p\n", (void *)ptr);

    return 0;
}
