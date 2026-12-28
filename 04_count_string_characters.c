/* WAPIC to store up to 50 characters and count them. */
#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[51];
    size_t length;

    printf("Enter a string (maximum 50 characters): ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        printf("Unable to read input.\n");
        return 1;
    }

    /* Remove the newline added by fgets, if present. */
    length = strlen(str);
    if (length > 0 && str[length - 1] == '\n') {
        str[length - 1] = '\0';
    }

    printf("String: %s\n", str);
    printf("Total characters: %zu\n", strlen(str));

    return 0;
}
