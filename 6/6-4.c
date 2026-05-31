#include <stdio.h>

int main() {
    int f[12];
    f[0] = 1;
    f[1] = 1;
    for (int i = 2; i < 12; i++) {
        f[i] = f[i - 1] + f[i - 2];
    }

    int sum = 0;
    for (int i = 0; i < 12; i++) {
        sum += f[i];
        printf("%d ", f[i]);
    }

    printf("\n前12项的和为: %d\n", sum);

    return 0;
}


