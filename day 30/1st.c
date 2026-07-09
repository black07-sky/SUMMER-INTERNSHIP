#include <stdio.h>
#include <string.h>

int main() {
    int roll[100], marks[100];
    char name[100][50];
    int n = 0, choice, i, search, found;

    do {
        printf("\n===== Student Record System =====");
        printf("\n1. Add Student");
        printf("\n2. Display Students");
        printf("\n3. Search Student");
        printf("\n4. Update Marks");
        printf("\n5. Delete Student");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Enter Roll Number: ");
                scanf("%d", &roll[n]);

                printf("Enter Name: ");
                scanf("%s", name[n]);

                printf("Enter Marks: ");
                scanf("%d", &marks[n]);

                n++;

                printf("Student record added successfully");
                break;

            case 2:
                printf("\nStudent Records:\n");
                printf("Roll\tName\tMarks\n");

                for(i = 0; i < n; i++) {
                    printf("%d\t%s\t%d\n",
                           roll[i],
                           name[i],
                           marks[i]);
                }
                break;

            case 3:
                printf("Enter Roll Number to search: ");
                scanf("%d", &search);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(roll[i] == search) {
                        printf("\nStudent Found\n");
                        printf("Roll: %d\n", roll[i]);
                        printf("Name: %s\n", name[i]);
                        printf("Marks: %d\n", marks[i]);

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Student not found");

                break;

            case 4:
                printf("Enter Roll Number to update marks: ");
                scanf("%d", &search);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(roll[i] == search) {
                        printf("Enter new marks: ");
                        scanf("%d", &marks[i]);

                        printf("Marks updated successfully");

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Student not found");

                break;

            case 5:
                printf("Enter Roll Number to delete: ");
                scanf("%d", &search);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(roll[i] == search) {

                        for(; i < n - 1; i++) {
                            roll[i] = roll[i + 1];
                            marks[i] = marks[i + 1];
                            strcpy(name[i], name[i + 1]);
                        }

                        n--;

                        printf("Student deleted successfully");

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Student not found");

                break;

            case 6:
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 6);

    return 0;
}