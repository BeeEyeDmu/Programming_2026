// 067_strlen.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <stdio.h>

int main()
{
    char s[] = "Hello World!";
    int len = 0;

    for (int i = 0; s[i] != '\0'; i++)
        len++;

    printf("문자열 길이 : %d\n", len);

    return 0;
}
