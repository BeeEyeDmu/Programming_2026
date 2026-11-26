// 070_scanf.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
    char addr[100];
    char name[100];

    printf("주소 : ");
    gets_s(addr, 100);  // 한 줄을 읽을 때(\n까지)
    //scanf("%s", addr);

    printf("이름 : ");
    scanf("%s", name);

    puts(addr);
    puts(name);

    //printf("%s\n", addr);
    //printf("%s\n", name);

    return 0;
}
