#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 1000

int main()
{
	int a[SIZE] = { 0 };

	srand((unsigned)time(NULL));	// 랜덤 시드 설정

	for (int i = 0; i < SIZE; i++)
		a[i] = rand()/* % 1000*/;

	for (int i = 0; i < SIZE; i++)
		printf("%5d %c", a[i], ((i+1)%10) == 0 ? '\n' : ' ');
	printf("\n");

	// 탐색(SEARCH): 배열에서 가장 작은(큰) 값을 찾는 알고리즘
	int min = a[0];
	for (int i = 1; i < SIZE; i++)
		if (a[i] < min)
			min = a[i];

	printf("min = %d\n", min);

	int max = a[0];
	for (int i = 1; i < SIZE; i++)
		if (a[i] > max)
			max = a[i];

	printf("max = %d\n", max);
}