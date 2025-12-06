#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isVowel(char ch) {
    ch = tolower(ch);  
    return (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u');
}

void reverseOnlyVowels(char str[]) {
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right) {    

        while (left < right && !isVowel(str[left]))    
            left++;

        while (left < right && !isVowel(str[right]))    
            right--;

        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;

        left++;
        right--;
    }
}

int main() {
    char s[] = "IceCreAm";

    reverseOnlyVowels(s);

    printf("Reverse vowels string: %s\n", s);

    return 0;
}
