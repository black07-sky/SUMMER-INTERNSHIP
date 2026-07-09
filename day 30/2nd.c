#include <stdio.h>
#include <string.h>

int main() {
    int bookId[100], issued[100];
    char bookName[100][50], author[100][50];
    int n = 0, choice, id, i, found;

    do {
        printf("\n===== Mini Library System =====");
        printf("\n1. Add Book");
        printf("\n2. Display Books");
        printf("\n3. Search Book");
        printf("\n4. Issue Book");
        printf("\n5. Return Book");
        printf("\n6. Delete Book");
        printf("\n7. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Enter Book ID: ");
                scanf("%d", &bookId[n]);

                printf("Enter Book Name: ");
                scanf("%s", bookName[n]);

                printf("Enter Author Name: ");
                scanf("%s", author[n]);

                issued[n] = 0;
                n++;

                printf("Book added successfully");
                break;

            case 2:
                printf("\nBook Records:\n");
                printf("ID\tName\tAuthor\tStatus\n");

                for(i = 0; i < n; i++) {
                    printf("%d\t%s\t%s\t%s\n",
                           bookId[i],
                           bookName[i],
                           author[i],
                           issued[i] ? "Issued" : "Available");
                }
                break;

            case 3:
                printf("Enter Book ID to search: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(bookId[i] == id) {
                        printf("\nBook Found\n");
                        printf("ID: %d\n", bookId[i]);
                        printf("Name: %s\n", bookName[i]);
                        printf("Author: %s\n", author[i]);
                        printf("Status: %s\n",
                               issued[i] ? "Issued" : "Available");

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Book not found");

                break;

            case 4:
                printf("Enter Book ID to issue: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(bookId[i] == id) {
                        if(issued[i] == 0) {
                            issued[i] = 1;
                            printf("Book issued successfully");
                        }
                        else {
                            printf("Book already issued");
                        }

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Book not found");

                break;

            case 5:
                printf("Enter Book ID to return: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(bookId[i] == id) {
                        issued[i] = 0;
                        printf("Book returned successfully");

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Book not found");

                break;

            case 6:
                printf("Enter Book ID to delete: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(bookId[i] == id) {

                        for(; i < n - 1; i++) {
                            bookId[i] = bookId[i + 1];
                            issued[i] = issued[i + 1];
                            strcpy(bookName[i], bookName[i + 1]);
                            strcpy(author[i], author[i + 1]);
                        }

                        n--;

                        printf("Book deleted successfully");

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Book not found");

                break;

            case 7:
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 7);

    return 0;
}