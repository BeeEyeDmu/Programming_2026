// 077_structArray.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 3

struct student {
    int id;
    char name[20];
    double grade;
};

int main()
{
    struct student s[SIZE];

    // 3명의 학생 정보를 입력하고 출력하시오.
    for (int i = 0; i < SIZE; i++) {
        printf("학번 이름 점수 입력 : ");
        scanf("%d %s %lf", &s[i].id, s[i].name, &s[i].grade);
    }

    for (int i = 0; i < SIZE; i++)
        printf("%d  %s  %.2f\n", s[i].id, s[i].name, s[i].grade);

    return 0;
}
