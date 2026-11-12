#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
	int a[6] = { 0 };

	srand((unsigned)time(NULL));	// 랜덤 시드 설정

	for (int i = 0; i < 1000000; i++)
		a[rand() % 6]++;

	for (int i = 0; i < 6; i++)
		printf("a[%d] = %d\n", i, a[i]);
}