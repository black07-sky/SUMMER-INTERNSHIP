#include <stdio.h>

int isPerfect(int n) {
    int i, sum = 0;

    for (i = 1; i < n; i++) {
        if (n % i == 0)
            sum = sum + i;
    }

    if (sum == n)
        return 1;
    else
        return 0;
}

int main() {
    int n;

    scanf("%d", &n);

    if (isPerfect(n))
        printf("Perfect Number");
    else
        printf("Not Perfect Number");

    return 0;
}