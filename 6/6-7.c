#include <stdio.h>

#define TEST 10

int main() {
    int a[TEST] = {3,4,7,12,24,78,9,15,80,45};
    int n, found = 0;

    printf("请输入要查找的整数n: ");
    scanf("%d", &n);

    for (int i = 0; i < TEST; i++) {
        if (a[i] == n) {
            found = 1;
            break;
        }
    }

    if (found) {
        printf("The number is found!\n");
    } else {
        printf("The number is not found!\n");
    }

    return 0;
}


