// https://marisaoj.com/problem/419

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    long long a, b, c, d;

    scanf("%lld %lld %lld %lld", &a, &b, &c, &d);
 
    long double result1 = b * logl(a);
    long double result2 = d * logl(c);

    // printf("%Lf", result1);
    // printf("%Lf", result2);

    if(result1 > result2){
        printf("YES");
    }else{
        printf("NO");
    }
    return 0;
}