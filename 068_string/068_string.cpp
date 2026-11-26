// 068_string.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//
#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <string.h> // 문자열 함수들의 라이브러리

int main()
{
    char s[10] = "Hello";
    const char* p = "Hello";

    p = "World!";

    printf("s : %s\n", s);
    strcpy(s, "World");
    printf("s : %s\n", s);

    return 0;
}
