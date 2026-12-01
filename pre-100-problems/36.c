// https://atcoder.jp/contests/abc204/tasks/abc204_b

#include <stdio.h>

int main()
{
    int n, t, total = 0; 

    scanf("%d", &t);

    while(t--){
        scanf("%d", &n);

        if(n > 10){
            total += n - 10;
        }
    }

    printf("%d\n", total);

    return 0;
}