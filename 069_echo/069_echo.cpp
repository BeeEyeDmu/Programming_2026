// 069_echo.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <stdio.h>	// 표준 입출력
#include <conio.h>	// 콘솔 입출력

int main()
{
	char c;

	while ((c = getchar()) != EOF)
		putchar(c);

	/*while ((c = _getche()) != 'q')
		_putch(c);*/

	return 0;
}
