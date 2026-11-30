// 076_rect.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <stdio.h>

struct point {
    int x;
    int y;
};

// 구조체의 멤버로 다른 구조체가 올 수 있다
struct rect {
    struct point p1;
    struct point p2;
};

int main()
{
    struct rect r;

    printf("점 하나 입력 : ");
    scanf_s("%d %d", &r.p1.x, &r.p1.y);

    printf("점 하나 입력 : ");
    scanf_s("%d %d", &r.p2.x, &r.p2.y);

    int width = r.p2.x - r.p1.x;
    int height = r.p2.y - r.p1.y;

    int area = width * height;
    int peri = 2 * (width + height);

    printf("면적 : %d, 둘레 : %d\n", area, peri);

    return 0;
}
