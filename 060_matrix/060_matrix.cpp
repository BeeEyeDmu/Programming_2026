#include <stdio.h>

int main()
{
	int a[3][4] = { {3,5,6,3}, {1,2,4,5}, {7,6,5,3} };
	int b[3][4] = { {6,5,1,3}, {4,2,3,4}, {5,4,4,1} };
	int c[3][4] = { 0 };

	// 행렬 더하기
	for (int i = 0; i < 3; i++)
		for (int j = 0; j < 4; j++)
			c[i][j] = a[i][j] + b[i][j];

	// 출력하기
	// printMatrix(c, 3, 4);
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 4; j++)
			printf("%3d ", c[i][j]);
		printf("\n");
	}
}

// 이차원 배열의 출력
//void printMatrix(int c[][], int n, int m)
//{
//	for (int i = 0; i < 3; i++) {
//		for (int j = 0; j < 4; j++)
//			printf("%3d ", c[i][j]);
//		printf("\n");
//	}
//}