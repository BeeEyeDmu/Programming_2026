// 073_sscanf.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
    char s[] = "abc 123";
    char t[100];
    char name[10];
    int n;

    sscanf(s, "%s %d", name, &n);
    printf("%s %d\n", name, n);

    sprintf(t,"%s %d\n", name, n);
    printf("%s\n", t);

    return 0;
}
