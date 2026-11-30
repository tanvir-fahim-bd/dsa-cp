// https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/X

#include <stdio.h>

int main()
{
    int l1, r1, l2, r2;

    scanf("%d %d %d %d", &l1, &r1, &l2, &r2);

    if ((r1 < l2) || (r2<l1))
    { 
        printf("-1");
    }else{
        if(l1<=l2){
            printf("%d ", l2);
        }else{
            printf("%d ", l1);
        }

        if(r1<=r2){
            printf("%d", r1);
        }else{
            printf("%d", r2);
        }
    }   

    return 0;
}