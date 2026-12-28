/* WAPIC to merge two strings and display the result. */
#include <stdio.h>
#include <string.h>

int main(void)
{
    char first[101];
    char second[51];
    size_t length;

    printf("Enter the first string (maximum 50 characters): ");
    if (fgets(first, 51, stdin) == NULL) {
        printf("Unable to read input.\n");
        return 1;
    }

    length = strlen(first);
    if (length > 0 && first[length - 1] == '\n') {
        first[length - 1] = '\0';
    }

    printf("Enter the second string (maximum 50 characters): ");
    if (fgets(second, sizeof(second), stdin) == NULL) {
        printf("Unable to read input.\n");
        return 1;
    }

    length = strlen(second);
    if (length > 0 && second[length - 1] == '\n') {
        second[length - 1] = '\0';
    }

    strcat(first, second);

    printf("Merged string: %s\n", first);
    return 0;
}
