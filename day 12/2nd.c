#include <stdio.h>

int isArmstrong(int n) {
    int temp = n, sum = 0, rem, count = 0, i, power;

    while (temp > 0) {
        count++;
        temp = temp / 10;
    }

    temp = n;

    while (temp > 0) {
        rem = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++)
            power = power * rem;

        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == n)
        return 1;
    else
        return 0;
}

int main() {
    int n;

    scanf("%d", &n);

    if (isArmstrong(n))
        printf("Armstrong");
    else
        printf("Not Armstrong");

    return 0;
}