// 075_point.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <stdio.h>
#include <math.h>

// 점을 나타내는 구조체를 정의하시오
struct point {
	int x, y;
};

int main()
{
	// 점 2개를 선언하시오
	struct point p1, p2;

	// 첫번째 점의 좌표를 입력받으시오
	printf("점 좌표 입력 : ");
	scanf_s("%d %d", &p1.x, &p1.y);

	// 두번째 점의 좌표를 입력받으시오
	printf("점 좌표 입력 : ");
	scanf_s("%d %d", &p2.x, &p2.y);

	// 거리를 계산하여 출력하시오
	double dist = sqrt((p2.x - p1.x) * (p2.x - p1.x) 
		+ (p2.y - p1.y) * (p2.y - p1.y));

	printf("두 점 사이의 거리 = %f\n", dist);

	return 0;
}
