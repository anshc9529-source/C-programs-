/* WAPIC to print diagonal values of a 5 x 5 array. */
#include <stdio.h>

int main(void)
{
    int a[5][5];
    int i, j;

    printf("Enter 25 integer values:\n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("a[%d][%d]: ", i, j);
            if (scanf("%d", &a[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("\nMain diagonal values: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i][i]);
    }

    printf("\nSecondary diagonal values: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i][4 - i]);
    }

    printf("\n");
    return 0;
}
