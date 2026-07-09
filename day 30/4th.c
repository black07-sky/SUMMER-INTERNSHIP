#include <stdio.h>
#include <string.h>

#define MAX 100

int id[MAX];
char name[MAX][50];
float salary[MAX];
int count = 0;

void addEmployee();
void displayEmployee();
void searchEmployee();
void updateSalary();
void deleteEmployee();

int main() {
    int choice;

    do {
        printf("\n===== Employee Management System =====");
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
                addEmployee();
                break;

            case 2:
                displayEmployee();
                break;

            case 3:
                searchEmployee();
                break;

            case 4:
                updateSalary();
                break;

            case 5:
                deleteEmployee();
                break;

            case 6:
                printf("Exiting System...");
                break;

            default:
                printf("Invalid Choice");
        }

    } while(choice != 6);

    return 0;
}

void addEmployee() {

    printf("\nEnter Employee ID: ");
    scanf("%d", &id[count]);

    printf("Enter Employee Name: ");
    scanf("%s", name[count]);

    printf("Enter Salary: ");
    scanf("%f", &salary[count]);

    count++;

    printf("Employee Added Successfully");
}

void displayEmployee() {

    int i;

    if(count == 0) {
        printf("No Records Found");
        return;
    }

    printf("\nID\tName\tSalary\n");

    for(i = 0; i < count; i++) {
        printf("%d\t%s\t%.2f\n",
               id[i],
               name[i],
               salary[i]);
    }
}

void searchEmployee() {

    int search, i, found = 0;

    printf("Enter Employee ID: ");
    scanf("%d", &search);

    for(i = 0; i < count; i++) {

        if(id[i] == search) {

            printf("\nEmployee Found\n");
            printf("ID: %d\n", id[i]);
            printf("Name: %s\n", name[i]);
            printf("Salary: %.2f\n", salary[i]);

            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Employee Not Found");
}

void updateSalary() {

    int search, i, found = 0;

    printf("Enter Employee ID: ");
    scanf("%d", &search);

    for(i = 0; i < count; i++) {

        if(id[i] == search) {

            printf("Enter New Salary: ");
            scanf("%f", &salary[i]);

            printf("Salary Updated Successfully");

            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Employee Not Found");
}

void deleteEmployee() {

    int search, i, found = 0;

    printf("Enter Employee ID: ");
    scanf("%d", &search);

    for(i = 0; i < count; i++) {

        if(id[i] == search) {

            for(; i < count - 1; i++) {

                id[i] = id[i + 1];
                salary[i] = salary[i + 1];
                strcpy(name[i], name[i + 1]);

            }

            count--;

            printf("Employee Deleted Successfully");

            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Employee Not Found");
}