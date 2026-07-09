#include <stdio.h>
#include <string.h>

int main() {
    int empId[100];
    char name[100][50];
    float salary[100];

    int n = 0, choice, id, i, found;

    do {
        printf("\n===== Mini Employee Management System =====");
        printf("\n1. Add Employee");
        printf("\n2. Display Employees");
        printf("\n3. Search Employee");
        printf("\n4. Update Salary");
        printf("\n5. Delete Employee");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Enter Employee ID: ");
                scanf("%d", &empId[n]);

                printf("Enter Employee Name: ");
                scanf("%s", name[n]);

                printf("Enter Salary: ");
                scanf("%f", &salary[n]);

                n++;

                printf("Employee added successfully");
                break;

            case 2:
                printf("\nEmployee Records:\n");
                printf("ID\tName\tSalary\n");

                for(i = 0; i < n; i++) {
                    printf("%d\t%s\t%.2f\n",
                           empId[i],
                           name[i],
                           salary[i]);
                }
                break;

            case 3:
                printf("Enter Employee ID to search: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(empId[i] == id) {
                        printf("\nEmployee Found\n");
                        printf("ID: %d\n", empId[i]);
                        printf("Name: %s\n", name[i]);
                        printf("Salary: %.2f\n", salary[i]);

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Employee not found");

                break;

            case 4:
                printf("Enter Employee ID to update salary: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(empId[i] == id) {

                        printf("Enter new salary: ");
                        scanf("%f", &salary[i]);

                        printf("Salary updated successfully");

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Employee not found");

                break;

            case 5:
                printf("Enter Employee ID to delete: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(empId[i] == id) {

                        for(; i < n - 1; i++) {
                            empId[i] = empId[i + 1];
                            salary[i] = salary[i + 1];
                            strcpy(name[i], name[i + 1]);
                        }

                        n--;

                        printf("Employee deleted successfully");

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Employee not found");

                break;

            case 6:
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 6);

    return 0;
}