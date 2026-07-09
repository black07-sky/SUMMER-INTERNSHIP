#include <stdio.h>

struct Product {
    int id;
    char name[50];
    int quantity;
    float price;
};

int main() {
    struct Product p[100];
    int n = 0, choice, id, i, found;

    do {
        printf("\n===== Inventory Management System =====");
        printf("\n1. Add Product");
        printf("\n2. Display Products");
        printf("\n3. Search Product");
        printf("\n4. Update Stock");
        printf("\n5. Delete Product");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Enter Product ID: ");
                scanf("%d", &p[n].id);

                printf("Enter Product Name: ");
                scanf("%s", p[n].name);

                printf("Enter Quantity: ");
                scanf("%d", &p[n].quantity);

                printf("Enter Price: ");
                scanf("%f", &p[n].price);

                n++;

                printf("Product added successfully");
                break;

            case 2:
                printf("\nProduct Records:\n");
                printf("ID\tName\tQuantity\tPrice\n");

                for(i = 0; i < n; i++) {
                    printf("%d\t%s\t%d\t\t%.2f\n",
                           p[i].id,
                           p[i].name,
                           p[i].quantity,
                           p[i].price);
                }
                break;

            case 3:
                printf("Enter Product ID to search: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(p[i].id == id) {
                        printf("\nProduct Found\n");
                        printf("ID: %d\n", p[i].id);
                        printf("Name: %s\n", p[i].name);
                        printf("Quantity: %d\n", p[i].quantity);
                        printf("Price: %.2f\n", p[i].price);

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Product not found");

                break;

            case 4:
                printf("Enter Product ID to update stock: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(p[i].id == id) {
                        printf("Enter new quantity: ");
                        scanf("%d", &p[i].quantity);

                        printf("Stock updated successfully");

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Product not found");

                break;

            case 5:
                printf("Enter Product ID to delete: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(p[i].id == id) {

                        for(; i < n - 1; i++) {
                            p[i] = p[i + 1];
                        }

                        n--;

                        printf("Product deleted successfully");

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Product not found");

                break;

            case 6:
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 6);

    return 0;
}