#include <stdio.h>

struct Account {
    int acc_no;
    char name[50];
    float balance;
};

int main() {
    struct Account acc[100];
    int n, choice, i, acc_no, found;

    printf("Enter number of accounts: ");
    scanf("%d", &n);

    do {
        printf("\n===== Bank Account System =====");
        printf("\n1. Create Account");
        printf("\n2. Display Account Details");
        printf("\n3. Deposit Money");
        printf("\n4. Withdraw Money");
        printf("\n5. Check Balance");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                for(i = 0; i < n; i++) {
                    printf("\nEnter Account Details\n");

                    printf("Account Number: ");
                    scanf("%d", &acc[i].acc_no);

                    printf("Account Holder Name: ");
                    scanf("%s", acc[i].name);

                    printf("Initial Balance: ");
                    scanf("%f", &acc[i].balance);
                }
                printf("Account created successfully!");
                break;

            case 2:
                printf("\nAccount Details:\n");
                printf("Acc No\tName\tBalance\n");

                for(i = 0; i < n; i++) {
                    printf("%d\t%s\t%.2f\n",
                           acc[i].acc_no,
                           acc[i].name,
                           acc[i].balance);
                }
                break;

            case 3:
                printf("Enter Account Number: ");
                scanf("%d", &acc_no);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(acc[i].acc_no == acc_no) {
                        float amount;

                        printf("Enter deposit amount: ");
                        scanf("%f", &amount);

                        acc[i].balance += amount;
                        printf("Money deposited successfully.");

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Account not found.");

                break;

            case 4:
                printf("Enter Account Number: ");
                scanf("%d", &acc_no);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(acc[i].acc_no == acc_no) {
                        float amount;

                        printf("Enter withdrawal amount: ");
                        scanf("%f", &amount);

                        if(amount <= acc[i].balance) {
                            acc[i].balance -= amount;
                            printf("Withdrawal successful.");
                        }
                        else {
                            printf("Insufficient balance.");
                        }

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Account not found.");

                break;

            case 5:
                printf("Enter Account Number: ");
                scanf("%d", &acc_no);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(acc[i].acc_no == acc_no) {
                        printf("Current Balance: %.2f", acc[i].balance);
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Account not found.");

                break;

            case 6:
                printf("Thank you for using Bank System.");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 6);

    return 0;
}