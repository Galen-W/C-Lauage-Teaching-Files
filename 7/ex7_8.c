#include <stdio.h>
#include <stdlib.h>
int sin,ju;
int __cdecl compare(const void *a, const void *b) {
    double num1 = *((double *)a);
    double num2 = *((double *)b);
    if (num1 < num2) return -1;
    if (num1 > num2) return 1;
    return 0;
}
int main() {
    int judge_num = 10;
    int singer_num = 20;
    double singer_scores[sin][ju];
    double final_scores[sin];
	for (int i = 0; i < sin; i++) {
        printf("请为选手%d打分：\n", i + 1);
        for (int j = 0; j < ju; j++) {
            printf("请评委%d打分：", j + 1);
            scanf("%lf", &sin[i][j]);
        }
    }
    for (int i = 0; i < sin; i++) {
        qsort(sin[i], ju, sizeof(double), compare);
        double sum = 0;
        for (int j = 1; j < ju - 1; j++) {
            sum += singer_scores[i][j];
        }
        final_scores[i] = sum / (ju - 2);
    }
    typedef struct {
        int id;
        double score;
    } Singer;
    Singer singer_score_tuples[sin];
    for (int i = 0; i < sin; i++) {
        singer_score_tuples[i].id = i + 1;
        singer_score_tuples[i].score = final_scores[i];
    }
    qsort(singer_score_tuples, sin, sizeof(Singer), (int (*)(const void *, const void *))compare);
    printf("获奖选手信息：\n");
    printf("一等奖：\n");
    for (int i = 0; i < 2; i++) {
        printf("选手编号：%d, 得分：%.2f\n", singer_score_tuples[sin - 1 - i].id, singer_score_tuples[sin - 1 - i].score);
    }
    printf("二等奖：\n");
    for (int i = 2; i < 5; i++) {
        printf("选手编号：%d, 得分：%.2f\n", singer_score_tuples[sin- 1 - i].id, singer_score_tuples[sin - 1 - i].score);
    }
    printf("三等奖：\n");
    for (int i = 5; i < 10; i++) {
        printf("选手编号：%d, 得分：%.2f\n", singer_score_tuples[sin- 1 - i].id, singer_score_tuples[sin - 1 - i].score);
    }
   return 0;
}
