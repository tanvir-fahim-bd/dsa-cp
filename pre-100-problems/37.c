// https://atcoder.jp/contests/abc313/tasks/abc313_a

#include <stdio.h>

int main()
{
    int n, p1, p; 

    scanf("%d", &n);    
    scanf("%d", &p1);
    
    int highest = 0;
    for (int i = 1; i < n; i++){
        scanf("%d", &p);
        if(p>highest) highest = p;
    }

    if(highest < p1) printf("0\n");
    else printf("%d\n", highest - p1+1);    

    return 0;
}