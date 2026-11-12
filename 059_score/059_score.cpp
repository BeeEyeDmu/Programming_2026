#include <stdio.h>
#define STUDENTS	3
#define SUBJECTS	4

int main()
{
	int scores[STUDENTS][SUBJECTS];

	int id;	// 학번
	int kor, mat, eng;

	for (int i = 0; i < STUDENTS; i++) {
		printf("학번 국어 영어 수학 : ");
		scanf_s("%d %d %d %d", &id, &kor, &eng, &mat);
		scores[i][0] = id;
		scores[i][1] = kor;
		scores[i][2] = eng;
		scores[i][3] = mat;
	}

	// 평균을 계산해서 출력
	for (int i = 0; i < STUDENTS; i++) {
		int sum = 0;
		for (int j = 0; j < SUBJECTS; j++) {
			printf("%5d ", scores[i][j]);
			if(j >= 1)
				sum += scores[i][j];
		}
		printf("%5.1f ", sum/3.0);
		printf("\n");
	}
	
}