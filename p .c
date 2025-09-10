#include <stdio.h>
int main()
{
    union {
        int x;
        float y;
    } u;

    u.x = 10;
    printf("x=%d\n", u.x);

    u.y = 5.5;
    printf("y=%.2f\n", u.y);

    printf("y=%d\n", u.x);
    return 0;
}
