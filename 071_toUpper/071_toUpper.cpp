// 071_toUpper.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main()
{
    char c;

    while ((c = getchar()) != EOF)
    {
        if (islower(c))
            c = toupper(c);
        else if (isupper(c))
            c = tolower(c);
        putchar(c);
    }

    char s[] = "fog";
    char t[] = "zog";

    printf("strcmp() : %d\n", strcmp(s, t));

    return 0;
}
