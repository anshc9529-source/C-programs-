/* WAPIC to create a 2D array to store 24 values and display them. */
#include <stdio.h>

int main(void)
{
    int a[4][6];
    int i, j;

    printf("Enter 24 integer values:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 6; j++) {
            printf("a[%d][%d]: ", i, j);
            if (scanf("%d", &a[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("\nThe 4 x 6 array is:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 6; j++) {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
