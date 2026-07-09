#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float basic_salary;
    float hra;
    float da;
    float tax;
    float net_salary;
};

int main() {
    struct Employee emp[100];
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("\nEnter details of employee %d\n", i + 1);

        printf("Employee ID: ");
        scanf("%d", &emp[i].id);

        printf("Employee Name: ");
        scanf("%s", emp[i].name);

        printf("Basic Salary: ");
        scanf("%f", &emp[i].basic_salary);

        // Salary calculation
        emp[i].hra = emp[i].basic_salary * 0.20;
        emp[i].da = emp[i].basic_salary * 0.10;
        emp[i].tax = emp[i].basic_salary * 0.05;

        emp[i].net_salary = emp[i].basic_salary + emp[i].hra + emp[i].da - emp[i].tax;
    }

    printf("\n===== Salary Details =====\n");
    printf("ID\tName\tBasic\tHRA\tDA\tTax\tNet Salary\n");

    for(i = 0; i < n; i++) {
        printf("%d\t%s\t%.2f\t%.2f\t%.2f\t%.2f\t%.2f\n",
               emp[i].id,
               emp[i].name,
               emp[i].basic_salary,
               emp[i].hra,
               emp[i].da,
               emp[i].tax,
               emp[i].net_salary);
    }

    return 0;
}