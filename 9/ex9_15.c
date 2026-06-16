#include <stdio.h>

#define STUDENTS 10
#define COURSES 5

void student_avg(float scores[][COURSES], float avg[]) {
    for (int i = 0; i < STUDENTS; i++) {
        float sum = 0;
        for (int j = 0; j < COURSES; j++) {
            sum += scores[i][j];
        }
        avg[i] = sum / COURSES;
    }
}

void course_avg(float scores[][COURSES], float avg[]) {
    for (int j = 0; j < COURSES; j++) {
        float sum = 0;
        for (int i = 0; i < STUDENTS; i++) {
            sum += scores[i][j];
        }
        avg[j] = sum / STUDENTS;
    }
}

void find_max(float scores[][COURSES], int *student, int *course, float *max_score) {
    *max_score = scores[0][0];
    *student = 0;
    *course = 0;
    for (int i = 0; i < STUDENTS; i++) {
        for (int j = 0; j < COURSES; j++) {
            if (scores[i][j] > *max_score) {
                *max_score = scores[i][j];
                *student = i;
                *course = j;
            }
        }
    }
}

float variance(float avg[]) {
    float sum = 0, mean, var = 0;
    for (int i = 0; i < STUDENTS; i++) {
        sum += avg[i];
    }
    mean = sum / STUDENTS;
    for (int i = 0; i < STUDENTS; i++) {
        var += (avg[i] - mean) * (avg[i] - mean);
    }
    return var / STUDENTS;
}

int main() {
    float scores[STUDENTS][COURSES];
    float avg_stu[STUDENTS], avg_course[COURSES];
    int max_stu, max_course;
    float max_score;

    printf("请输入10个学生的5门课成绩：\n");
    for (int i = 0; i < STUDENTS; i++) {
        printf("学生%d的5门课成绩：", i + 1);
        for (int j = 0; j < COURSES; j++) {
            scanf("%f", &scores[i][j]);
        }
    }

    student_avg(scores, avg_stu);
    printf("\n每个学生的平均分：\n");
    for (int i = 0; i < STUDENTS; i++) {
        printf("学生%d: %.2f\n", i + 1, avg_stu[i]);
    }

    course_avg(scores, avg_course);
    printf("\n每门课的平均分：\n");
    for (int j = 0; j < COURSES; j++) {
        printf("课程%d: %.2f\n", j + 1, avg_course[j]);
    }

    find_max(scores, &max_stu, &max_course, &max_score);
    printf("\n最高分%.2f来自学生%d，课程%d。\n", max_score, max_stu + 1, max_course + 1);
    
    printf("\n平均分方差为：%.2f\n", variance(avg_stu));

    return 0;
}