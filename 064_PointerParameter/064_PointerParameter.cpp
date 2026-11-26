#include <stdio.h>

// void sub(int a[], int n)
void sub(int *a, int n)
{
    a[0] *= 10;
    a[1] *= 10;
    a[2] *= 10;
}

int main()
{
    int a[3] = { 1, 2, 3 };

    sub(a, 3);

    printf("%d %d %d\n", a[0], a[1], a[2]);

    return 0;
}
