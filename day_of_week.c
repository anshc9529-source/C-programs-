#include <stdio.h>

int main(void)
{
    int day;

    printf("ENTER A NUMBER FROM 1 TO 7: ");

    if (scanf("%d", &day) != 1) {
        printf("Invalid input. Please enter a number.\n");
        return 1;
    }

    if (day == 1) {
        printf("ITS MONDAY\n");
    } else if (day == 2) {
        printf("ITS TUESDAY\n");
    } else if (day == 3) {
        printf("ITS WEDNESDAY\n");
    } else if (day == 4) {
        printf("ITS THURSDAY\n");
    } else if (day == 5) {
        printf("ITS FRIDAY\n");
    } else if (day == 6) {
        printf("ITS SATURDAY\n");
    } else if (day == 7) {
        printf("ITS SUNDAY\n");
    } else {
        printf("Invalid number. Please enter a number from 1 to 7.\n");
    }

    return 0;
}
