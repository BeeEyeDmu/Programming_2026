#include <stdio.h>

void printArray(const int a[], int n);

int main()
{
	int a[10] = { 324,24,786,534,786,453,345,246,54,345 };
	int key;	// 찾을 값

	printArray(a, 10);

	printf("탐색할 값 : ");
	scanf_s("%d", &key);

	for(int i=0; i<10; i++)
		if (a[i] == key) {
			printf("%d는 a[%d]에 있습니다.\n", key, i);
			break;
		}
}

void printArray(const int a[], int n)
{
	for (int i = 0; i < n; i++)
		printf("%d ", a[i]);
	printf("\n");
}