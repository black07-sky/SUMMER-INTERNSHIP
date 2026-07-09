#include <stdio.h>

int main() {
    char str[200];
    int i = 0, words = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if ((str[i] == ' ' || str[i] == '\n' || str[i] == '\t') &&
            (i > 0 && str[i-1] != ' ' && str[i-1] != '\n' && str[i-1] != '\t')) {
            words++;
        }
        i++;
    }

    // Count the last word
    if (i > 0 && str[i-1] != ' ' && str[i-1] != '\n' && str[i-1] != '\t') {
        words++;
    }

    printf("Number of words = %d", words);

    return 0;
}