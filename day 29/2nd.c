#include <stdio.h>

int main() {
    int arr[100], n, choice, i, pos, value, search, found;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    do {
        printf("\n===== Array Operations =====");
        printf("\n1. Display Array");
        printf("\n2. Insert Element");
        printf("\n3. Delete Element");
        printf("\n4. Search Element");
        printf("\n5. Update Element");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Array elements are:\n");
                for(i = 0; i < n; i++)
                    printf("%d ", arr[i]);
                break;

            case 2:
                printf("Enter position and value: ");
                scanf("%d %d", &pos, &value);

                for(i = n; i >= pos; i--)
                    arr[i] = arr[i - 1];

                arr[pos] = value;
                n++;

                printf("Element inserted successfully");
                break;

            case 3:
                printf("Enter position to delete: ");
                scanf("%d", &pos);

                for(i = pos; i < n - 1; i++)
                    arr[i] = arr[i + 1];

                n--;

                printf("Element deleted successfully");
                break;

            case 4:
                printf("Enter element to search: ");
                scanf("%d", &search);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(arr[i] == search) {
                        printf("Element found at position %d", i);
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Element not found");

                break;

            case 5:
                printf("Enter position and new value: ");
                scanf("%d %d", &pos, &value);

                arr[pos] = value;

                printf("Element updated successfully");
                break;

            case 6:
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 6);

    return 0;
}