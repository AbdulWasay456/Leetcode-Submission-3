#include <stdio.h>
#include <string.h>

int checkPalindrome(char str[]) {
    char rev[200];
    int len = strlen(str);
    int j = 0;

    for (int i = len - 1; i >= 0; i--) {
        rev[j++] = str[i];
    }
    rev[j] = '\0';

    return strcmp(str, rev) == 0;
}

int main() {
    char word[100];

    printf("Enter string: ");
    scanf("%s", word);

    if (checkPalindrome(word)) {
        printf("%s -> Palindrome\n", word);
    } else {
        printf("%s -> Not Palindrome\n", word);
    }

    return 0;
}

