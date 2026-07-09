#include <stdio.h>

int main() {
    int arr[100], n, i, element, count = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    scanf("%d", &element);

    for (i = 0; i < n; i++) {
        if (arr[i] == element)
            count++;
    }

    printf("%d", count);

    return 0;
}