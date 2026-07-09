#include <stdio.h>
#include <string.h>

int main() {
    char str[100], temp[100], ch;
    int choice, len, i, pos;
    char search;

    printf("Enter a string: ");
    gets(str);

    do {
        printf("\n===== String Operations =====");
        printf("\n1. Display String");
        printf("\n2. Find Length");
        printf("\n3. Reverse String");
        printf("\n4. Concatenate String");
        printf("\n5. Compare Strings");
        printf("\n6. Search Character");
        printf("\n7. Convert to Uppercase");
        printf("\n8. Convert to Lowercase");
        printf("\n9. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch(choice) {

            case 1:
                printf("String: %s", str);
                break;

            case 2:
                len = strlen(str);
                printf("Length = %d", len);
                break;

            case 3:
                strcpy(temp, str);
                strrev(temp);
                printf("Reverse String: %s", temp);
                break;

            case 4:
                printf("Enter another string: ");
                gets(temp);
                strcat(str, temp);
                printf("Concatenated String: %s", str);
                break;

            case 5:
                printf("Enter another string: ");
                gets(temp);

                if(strcmp(str, temp) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");

                break;

            case 6:
                printf("Enter character to search: ");
                scanf("%c", &search);

                if(strchr(str, search))
                    printf("Character found");
                else
                    printf("Character not found");

                break;

            case 7:
                for(i = 0; str[i] != '\0'; i++) {
                    if(str[i] >= 'a' && str[i] <= 'z')
                        str[i] = str[i] - 32;
                }
                printf("Uppercase String: %s", str);
                break;

            case 8:
                for(i = 0; str[i] != '\0'; i++) {
                    if(str[i] >= 'A' && str[i] <= 'Z')
                        str[i] = str[i] + 32;
                }
                printf("Lowercase String: %s", str);
                break;

            case 9:
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 9);

    return 0;
}