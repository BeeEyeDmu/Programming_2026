#include <stdio.h>

int main()
{
	int i = 10;
	char c = 'A';
	float f = 12.3;

	int* p = &i;
	char* q;
	float* r;

	p = &i;
	q = &c;
	r = &f;


	printf("%p %p %p\n", &i, &c, &f);
	printf("%p %p %p\n", p, q, r);
	printf("%p %p %p\n", ++p, ++q, ++r);

	printf("%d %c %f\n", i, c, f);
	printf("%d %c %f\n", *p, *q, *r);	// *표시는 그 주소에 저장된 값(역참조)

	return 0;
}