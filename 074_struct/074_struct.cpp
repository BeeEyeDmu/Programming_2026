// 074_struct.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

struct student {
    int id;
    char name[10];
    double grade;
};

void printStudent(struct student s)
{
    printf("학번 : %d\n", s.id);
    printf("이름 : %s\n", s.name);
    printf("학점 : %.2f\n", s.grade);
}

int main()
{
    struct student s = { 26615001, "홍길동", 4.3}; // 구조체의 초기화

    //s.id = 26615001;
    ////s.name = "홍길동";   // 이렇게 쓸 수 없다!!!
    //strcpy(s.name, "홍길동");
    //s.grade = 4.3;

    printStudent(s);
}
