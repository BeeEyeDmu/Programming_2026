// 066_strcpy.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <stdio.h>

int main()
{
    char src[] = "Hello World!";
    char dst[100];
    int i;

    for (i = 0; src[i] != '\0'; i++)
        dst[i] = src[i];
    dst[i] = '\0';

    printf("%s\n", src);
    printf("%s\n", dst);

    return 0;
}
