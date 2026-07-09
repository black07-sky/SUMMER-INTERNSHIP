#include <stdio.h>

int main() {
    int a[100], b[100], n1, n2, i, j, found;

    scanf("%d", &n1);

    for (i = 0; i < n1; i++)
        scanf("%d", &a[i]);

    scanf("%d", &n2);

    for (i = 0; i < n2; i++)
        scanf("%d", &b[i]);

    for (i = 0; i < n1; i++) {
        for (j = 0; j < n2; j++) {
            if (a[i] == b[j]) {
                found = 0;

                for (int k = 0; k < i; k++) {
                    if (a[k] == a[i]) {
                        found = 1;
                        break;
                    }
                }

                if (!found)
                    printf("%d ", a[i]);

                break;
            }
        }
    }

    return 0;
}