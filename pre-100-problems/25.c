// https://atcoder.jp/contests/abc326/tasks/abc326_a

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x, y, diff;

    scanf("%d %d", &x, &y);

    diff = abs(x -y);

    if (x>y)
    { 
        if (diff <= 3)
        {
            printf("Yes");
        }else{
            printf("No");
        }        
    }
    else if (x<y)
    { 
        if (diff <= 2)
        {
            printf("Yes");
        }else{
            printf("No");
        } 
    }

    return 0;
}