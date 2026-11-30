// https://atcoder.jp/contests/abc050/tasks/abc050_a

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x, y;
    char oper;

    scanf("%d %c %d", &x, &oper, &y);

    if (oper == '+')
    { 
        printf("%d", x+y);
    }
    else if (oper == '-')
    { 
        printf("%d", x-y);
    }
    

    return 0;
}