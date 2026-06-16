#include <stdio.h>
#define grade 10

int main() {
    int first[grade];
    int second[grade];
    int sum = 0, max, min, fail = 0;
    float average;
    printf("请输入10位同学的C语言成绩：\n");
    for (int i = 0; i < grade; i++) {
        scanf("%d", &first[i]);
        sum += first[i];
        if (i == 0) {
            max = min = first[i];
        } else {
            if (first[i] > max) {
                max = first[i];
            }
            if (first[i] < min) {
                min = first[i];
            }
        }
        if (first[i] < 60) {
            fail++;
        }
    }
    average = (float)sum / grade;
    for (int i = 0; i < grade; i++) {
        second[i] = first[i];
    }
    for (int i = 0; i < grade - 1; i++) {
        for (int j = i + 1; j < grade; j++) {
            if (second[i] < second[j]) {
                int a= second[i];
                second[i] = second[j];
                second[j] = a;
            }
        }
    }
    printf("平均成绩：%.2f\n", average);
    printf("最高分：%d\n", max);
    printf("最低分：%d\n", min);
    printf("不及格人数：%d\n", fail);
    printf("降序排列的成绩：");
    for (int i = 0; i < grade; i++) {
        printf("%d ", second[i]);
    }
    printf("\n");

    return 0;
}


