#include <stdio.h>
#define SIZE 5

int main()
{
	int a[SIZE] = { 1234,2,3,4,5 };
	int b[SIZE];

	// b = a;	// 복사 안됨
	for (int i = 0; i < SIZE; i++) // 배열의 복사
		b[i] = a[i];

	printf("a[] : ");
	for (int i = 0; i < SIZE; i++)
		printf("%5d", a[i]);
	printf("\n");

	printf("b[] : ");
	for (int i = 0; i < SIZE; i++)
		printf("%5d", b[i]);
	printf("\n");

}