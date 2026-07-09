#include <stdio.h>

int sum(int a, int b) {
    return a + b;
}

int main() {
    int x, y, result;

    scanf("%d %d", &x, &y);

    result = sum(x, y);

    printf("%d", result);

    return 0;
}