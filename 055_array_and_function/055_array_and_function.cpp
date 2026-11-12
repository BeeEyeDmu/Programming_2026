#include <stdio.h>
#define SIZE 10

// 매개변수에서 배열이라는 것을 명시해야 한다
int get_average(const int a[], int n)
{
	int sum = 0;

	// a[0] = 100;

	for (int i = 0; i < n; i++)
		sum += a[i];

	return sum / n;
}

int main()
{
	int a[] = { 1023,1043,123,65,87,345,87,76,89,35 };

	// 함수 호출할 때는 배열의 이름과 크기만 보낸다
	int avg = get_average(a, SIZE); 
	printf("평균 = %d\n", avg);

	return 0;
}