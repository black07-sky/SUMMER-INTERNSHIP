#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student s[100];
    int n, choice, i, roll, found;

    printf("Enter number of students: ");
    scanf("%d", &n);

    do {
        printf("\n===== Student Record Management System =====");
        printf("\n1. Add Student Records");
        printf("\n2. Display Student Records");
        printf("\n3. Search Student");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                for(i = 0; i < n; i++) {
                    printf("\nEnter details of student %d\n", i + 1);

                    printf("Roll Number: ");
                    scanf("%d", &s[i].roll);

                    printf("Name: ");
                    scanf("%s", s[i].name);

                    printf("Marks: ");
                    scanf("%f", &s[i].marks);
                }
                printf("Records added successfully!");
                break;

            case 2:
                printf("\nStudent Records:\n");
                printf("Roll\tName\tMarks\n");

                for(i = 0; i < n; i++) {
                    printf("%d\t%s\t%.2f\n", 
                           s[i].roll, s[i].name, s[i].marks);
                }
                break;

            case 3:
                printf("Enter roll number to search: ");
                scanf("%d", &roll);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(s[i].roll == roll) {
                        printf("\nStudent Found\n");
                        printf("Roll: %d\n", s[i].roll);
                        printf("Name: %s\n", s[i].name);
                        printf("Marks: %.2f\n", s[i].marks);
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Student record not found.");

                break;

            case 4:
                printf("Exiting system...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 4);

    return 0;
}