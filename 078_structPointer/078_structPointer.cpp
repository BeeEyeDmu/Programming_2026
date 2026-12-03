// 078_structPointer.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

// 구조체 포인터 학습
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// 학생 구조체 선언
struct student {
    int id;         // 학번
    char name[10];  // 이름
    float grade;    // 성적
    char phone[15];  // 전화번호
};

// 구조체로 전달
void prStudent(struct student s) 
{
    printf("%d %s %.2f %s\n", s.id, s.name, s.grade, s.phone);
}

// 포인터로 전달
void prStudent2(struct student *s)
{
    printf("%d %s %.2f %s\n", s->id, s->name, s->grade, s->phone);
}

int main()
{
    struct student s = { 1001, "홍길동", 4.23, "010-1234-5678"};
    
    // 두번째 학생 변수를 만들고, 필요한 정보를 입력하게 하시오.
    struct student s2;
    struct student* p;  // 구조체 포인터

    p = &s2;

    printf("학번 이름 학점 전화번호 : ");
    scanf("%d %s %f %s", &p->id, p->name, &p->grade, p->phone);
    //scanf("%d %s %f %s", &s2.id, s2.name, &s2.grade, s2.phone);
     
    // 홍길동 정보를 출력하시오
    prStudent(s); 
    prStudent2(&s);
    prStudent(s2);
    prStudent2(p);
    /*printf("%d %s %.2f %s\n", s.id, s.name, s.grade, s.phone);
    printf("%d %s %.2f %s\n", s2.id, s2.name, s2.grade, s2.phone);
    printf("%d %s %.2f %s\n", p->id, p->name, p->grade, p->phone);*/

    return 0;
}
