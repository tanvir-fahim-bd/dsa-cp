// https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/Y

#include <stdio.h>

int main()
{
    int n; 
    scanf("%d", &n);    
     
    int fib, a = 0, b = 1;

    if(n >= 1) printf("%d", a);
    if(n >= 2) printf(" %d", b);

    for (int i = 3; i <= n; i++){
        fib = a + b;
        a = b;
        b = fib;
        printf(" %d", fib);
    }
    
    return 0;
}