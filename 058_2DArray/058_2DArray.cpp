#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROWS	3
#define COLS	5

int main()
{
	int a[ROWS][COLS] = { 
		{1,2,3,4,5}, 
		{5,6,7,8,9}, 
		{0,1,2,3,4} };	// 3행 5열의 이차원배열

	srand((unsigned)time(NULL));

	//for (int i = 0; i < ROWS; i++)
	//	for (int j = 0; j < COLS; j++)
	//		a[i][j] = rand()%100;

	for (int i = 0; i < ROWS; i++) {
		for (int j = 0; j < COLS; j++)
			printf(" %2d", a[i][j]);
		printf("\n");
	}
	return 0;
}