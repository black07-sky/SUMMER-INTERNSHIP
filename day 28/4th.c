#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phone[15];
    char email[50];
};

int main() {
    struct Contact c[100];
    int n = 0, choice, i, found;
    char search[50];

    do {
        printf("\n===== Contact Management System =====");
        printf("\n1. Add Contact");
        printf("\n2. Display Contacts");
        printf("\n3. Search Contact");
        printf("\n4. Delete Contact");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("\nEnter Name: ");
                scanf("%s", c[n].name);

                printf("Enter Phone Number: ");
                scanf("%s", c[n].phone);

                printf("Enter Email: ");
                scanf("%s", c[n].email);

                n++;

                printf("Contact added successfully!");
                break;

            case 2:
                printf("\nContact List:\n");
                printf("Name\tPhone\tEmail\n");

                for(i = 0; i < n; i++) {
                    printf("%s\t%s\t%s\n",
                           c[i].name,
                           c[i].phone,
                           c[i].email);
                }
                break;

            case 3:
                printf("Enter name to search: ");
                scanf("%s", search);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(strcmp(c[i].name, search) == 0) {
                        printf("\nContact Found\n");
                        printf("Name: %s\n", c[i].name);
                        printf("Phone: %s\n", c[i].phone);
                        printf("Email: %s\n", c[i].email);

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Contact not found.");

                break;

            case 4:
                printf("Enter name to delete: ");
                scanf("%s", search);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(strcmp(c[i].name, search) == 0) {

                        for(; i < n - 1; i++) {
                            c[i] = c[i + 1];
                        }

                        n--;

                        printf("Contact deleted successfully.");
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Contact not found.");

                break;

            case 5:
                printf("Exiting Contact Management System...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 5);

    return 0;
}