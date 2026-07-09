#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    char name[50];
    char author[50];
    int issued;
};

int main() {
    struct Book book[100];
    int n, choice, i, id, found;

    printf("Enter number of books: ");
    scanf("%d", &n);

    do {
        printf("\n===== Library Management System =====");
        printf("\n1. Add Books");
        printf("\n2. Display Books");
        printf("\n3. Search Book");
        printf("\n4. Issue Book");
        printf("\n5. Return Book");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                for(i = 0; i < n; i++) {
                    printf("\nEnter details of book %d\n", i + 1);

                    printf("Book ID: ");
                    scanf("%d", &book[i].id);

                    printf("Book Name: ");
                    scanf("%s", book[i].name);

                    printf("Author Name: ");
                    scanf("%s", book[i].author);

                    book[i].issued = 0;
                }
                printf("Books added successfully!");
                break;

            case 2:
                printf("\nBook Records:\n");
                printf("ID\tName\tAuthor\tStatus\n");

                for(i = 0; i < n; i++) {
                    printf("%d\t%s\t%s\t%s\n",
                           book[i].id,
                           book[i].name,
                           book[i].author,
                           book[i].issued ? "Issued" : "Available");
                }
                break;

            case 3:
                printf("Enter Book ID to search: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(book[i].id == id) {
                        printf("\nBook Found\n");
                        printf("Book ID: %d\n", book[i].id);
                        printf("Book Name: %s\n", book[i].name);
                        printf("Author: %s\n", book[i].author);
                        printf("Status: %s\n",
                               book[i].issued ? "Issued" : "Available");

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Book not found.");

                break;

            case 4:
                printf("Enter Book ID to issue: ");
                scanf("%d", &id);

                for(i = 0; i < n; i++) {
                    if(book[i].id == id) {
                        if(book[i].issued == 0) {
                            book[i].issued = 1;
                            printf("Book issued successfully.");
                        }
                        else {
                            printf("Book already issued.");
                        }
                        break;
                    }
                }
                break;

            case 5:
                printf("Enter Book ID to return: ");
                scanf("%d", &id);

                for(i = 0; i < n; i++) {
                    if(book[i].id == id) {
                        book[i].issued = 0;
                        printf("Book returned successfully.");
                        break;
                    }
                }
                break;

            case 6:
                printf("Exiting Library System...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 6);

    return 0;
}