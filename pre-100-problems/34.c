// https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/B

#include <stdio.h>
#include <stdbool.h>

int main()
{
    int n;
    bool flag = false;

    scanf("%d", &n);
 
    for (int i = 1; i <= n; i++)
    { 
        if(i%2 == 0){
            printf("%d\n", i); 
            flag = true;
        }
    }

    if(!flag)
        printf("-1\n");

    return 0;
}