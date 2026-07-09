#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee emp[100];
    int n, choice, i, id, found;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    do {
        printf("\n===== Employee Management System =====");
        printf("\n1. Add Employee Records");
        printf("\n2. Display Employee Records");
        printf("\n3. Search Employee");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                for(i = 0; i < n; i++) {
                    printf("\nEnter details of employee %d\n", i + 1);

                    printf("Employee ID: ");
                    scanf("%d", &emp[i].id);

                    printf("Employee Name: ");
                    scanf("%s", emp[i].name);

                    printf("Salary: ");
                    scanf("%f", &emp[i].salary);
                }
                printf("Employee records added successfully!");
                break;

            case 2:
                printf("\nEmployee Records:\n");
                printf("ID\tName\tSalary\n");

                for(i = 0; i < n; i++) {
                    printf("%d\t%s\t%.2f\n",
                           emp[i].id,
                           emp[i].name,
                           emp[i].salary);
                }
                break;

            case 3:
                printf("Enter Employee ID to search: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(emp[i].id == id) {
                        printf("\nEmployee Found\n");
                        printf("ID: %d\n", emp[i].id);
                        printf("Name: %s\n", emp[i].name);
                        printf("Salary: %.2f\n", emp[i].salary);

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Employee record not found.");

                break;

            case 4:
                printf("Exiting Employee Management System...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 4);

    return 0;
}