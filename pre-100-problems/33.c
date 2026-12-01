// https://atcoder.jp/contests/abc220/tasks/abc220_a

#include <stdio.h>
#include <stdbool.h>

int main()
{
    int a, b, c, res;
    bool flag = false;

    scanf("%d %d %d", &a, &b, &c);
 
    for (int i = 1; i <= b; i++)
    { 
        res =  c * i;

        if(res >= a && res <= b){
            printf("%d", res);
            flag = true;
            break;
        }
    }


    if(!flag){
        printf("-1");
    }

    return 0;
}