#include <stdio.h>
#include <string.h>

int main() {
    char word[100][50], temp[50];
    int n, i, j;

    printf("Enter number of words: ");
    scanf("%d", &n);

    printf("Enter the words:\n");
    for(i = 0; i < n; i++) {
        scanf("%s", word[i]);
    }

    // Sort words by length
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(strlen(word[i]) > strlen(word[j])) {
                strcpy(temp, word[i]);
                strcpy(word[i], word[j]);
                strcpy(word[j], temp);
            }
        }
    }

    printf("Words sorted by length:\n");
    for(i = 0; i < n; i++) {
        printf("%s\n", word[i]);
    }

    return 0;
}