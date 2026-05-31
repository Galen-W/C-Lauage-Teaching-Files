#include <stdio.h>

int main() {
    int a[10];
    a[0] = 0;
    a[1] = 1;
    a[2] = 1;

    for (int i = 3; i < 10; i++) {
        a[i] = a[i - 3] + 2 * a[i - 2] + a[i - 1];
    }

    for (int i = 0; i < 10; i++) {
        printf("%d ", a[i]);
        if ((i + 1) % 5 == 0) {
            printf("\n");
        }
    }

    return 0;
}


