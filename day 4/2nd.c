#include <stdio.h>

int main() {
    int n, i;
    int a = 0, b = 1, next;

    printf("Enter n: ");
    scanf("%d", &n);

    if(n == 1) {
        printf("0");
    }
    else if(n == 2) {
        printf("1");
    }
    else {
        for(i = 3; i <= n; i++) {
            next = a + b;
            a = b;
            b = next;
        }
        printf("Nth Fibonacci term = %d", b);
    }

    return 0;
}