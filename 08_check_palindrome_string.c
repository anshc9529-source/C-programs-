/* WAPIC to check whether a string of up to 50 characters is a palindrome. */
#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[51];
    size_t length, i;
    int isPalindrome = 1;

    printf("Enter a string (maximum 50 characters): ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        printf("Unable to read input.\n");
        return 1;
    }

    length = strlen(str);
    if (length > 0 && str[length - 1] == '\n') {
        str[length - 1] = '\0';
        length--;
    }

    for (i = 0; i < length / 2; i++) {
        if (str[i] != str[length - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome) {
        printf("The string is a palindrome.\n");
    } else {
        printf("The string is not a palindrome.\n");
    }

    return 0;
}
