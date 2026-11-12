#include <stdio.h>

int main()
{
	int a[] = { 1,2,3,4,5 };
	int b[5] = { 1,2,3,4,5 };

	printf("a[] 배열의 크기 = %d\n", (int)sizeof(a));
	printf("a[0]의 크기 = %llu\n", sizeof(a[0]));
	printf("a[] 배열의 원소수 = %llu\n", sizeof(a) / sizeof(a[0]));

	return 0;
}