#include <stdio.h>

int main() {
    int num, a, b, c, max;
    printf("请输入一个三位正整数：");
    scanf("%d", &num);

    a = num / 100;  
    b = (num / 10) % 10; 
    c = num % 10;    

    max = a;
    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }

    printf("个、十、百位数中的最大数是：%d\n", max);

    return 0;
}
