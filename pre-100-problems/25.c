// https://atcoder.jp/contests/abc326/tasks/abc326_a

#include <stdio.h>

int main()
{
    int x, y, mul;

    scanf("%d %d", &x, &y);

    if ((x > 9 || x < 1) || (y > 9 || y < 1))
    { 
        printf("-1");
    }
    else
    { 
        mul = x * y;
        printf("%d", mul);
    }

    return 0;
}