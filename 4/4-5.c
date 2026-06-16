#include <stdio.h>

int main() {
    int i, bai, shi, ge;
    for (i = 100; i < 1000; i++) {
        bai = i / 100;
        shi = (i / 10) % 10;
        ge= i % 10;
        if (bai*bai*bai + shi*shi*shi+ ge*ge*ge == i) {
            printf("%d\n", i);
        }
    }

    return 0;
}    