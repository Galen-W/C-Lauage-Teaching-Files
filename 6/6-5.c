#include <stdio.h>

int main() {
    int a[20];
    int b = 0;
    int sum = 0;

    for (int i = 1; i <= 20; i++) {
        if (i % 10 % 3 == 0) {
            a[b] = i;
            b++;
            sum += i;
        }
    }

    printf("存入数组a的数为: ");
    for (int j = 0; j < b; j++) {
        printf("%d ", a[j]);
    }
    printf("\n这些数的和为: %d\n", sum);

    return 0;
}


