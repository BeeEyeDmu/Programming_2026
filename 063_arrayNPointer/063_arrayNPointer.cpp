#include <stdio.h>

int main()
{
	int a[] = { 10, 20, 30, 40, 50 };
	int* p;

	p = a; // 포인터가 배열의 이름과 연결되면 포인터와 배열은 똑같이 사용된다

	printf("%d %d %d %d %d\n", a[0], a[1], a[2], a[3], a[4]);
	printf("%d %d %d %d %d\n", *p, *(p+1), *(p+2), *(p+3), *(p+4));
	printf("%d %d %d %d %d\n", p[0], p[1], p[2], p[3], p[4]);
	printf("%d %d %d %d %d\n", *a, *(a + 1), *(a + 2), *(a + 3), *(a + 4));

	return 0;
}