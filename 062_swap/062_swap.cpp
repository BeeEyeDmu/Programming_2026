#include <stdio.h>

void swap(int a, int b)
{
	int tmp;

	tmp = a;
	a = b;
	b = tmp;
}

void swap2(int* a, int* b)
{
	int tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

int main()
{
	int a = 10;
	int b = 20;

	printf("1. a=%d, b=%d\n", a, b);

	swap(a, b);
	printf("2. a=%d, b=%d\n", a, b);

	swap2(&a, &b);
	printf("3. a=%d, b=%d\n", a, b);

	return 0;
}