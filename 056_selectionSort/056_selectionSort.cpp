// 선택정렬(Selection Sort)
#include <stdio.h>
#define SIZE 10
void printArray(const int a[], int n);
void SortArray(int a[], int n);

int main()
{
	int a[SIZE] = { 45,76,3,765,25,876,453,87,655,44 };

	printArray(a, SIZE);

	SortArray(a, SIZE);

	printArray(a, SIZE);
}

// 선택정렬 함수
void SortArray(int a[], int n)
{
	for (int i = 0; i < SIZE - 1; i++) {
		int min = i;
		for (int j = i + 1; j < SIZE; j++)
			if (a[j] < a[min])
				min = j;
		int tmp = a[i];
		a[i] = a[min];
		a[min] = tmp;
	}
}

void printArray(const int a[], int n) 
{
	for (int i = 0; i < n; i++)
		printf("%d ", a[i]);
	printf("\n");
}