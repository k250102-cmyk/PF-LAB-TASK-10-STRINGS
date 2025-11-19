#include <stdio.h>
#include <ctype.h>

void countCharacters(const char *str, int *vowels, int *consonants, int *digits, int *spaces);

int main() {
    char input[100];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;

    printf("Enter a string: ");
    fgets(input, sizeof(input), stdin);

    countCharacters(input, &vowels, &consonants, &digits, &spaces);

    printf("Analysis of the string:\n");
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);

    return 0;
}

void countCharacters(const char *str, int *vowels, int *consonants, int *digits, int *spaces) {
    const char *vowelList = "aeiouAEIOU";
    while (*str) {
        if (isalpha(*str)) {
            if (strchr(vowelList, *str) != NULL) {
                (*vowels)++;
            } else {
                (*consonants)++;
            }
        } else if (isdigit(*str)) {
            (*digits)++;
        } else if (isspace(*str)) {
            (*spaces)++;
        }
        str++;
    }
}


