// https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/G

#include <stdio.h>
#include <stdbool.h>

int main()
{
    int n, t; 

    scanf("%d", &t);

    while(t--){
        scanf("%d", &n);
        long long int factorial = 1;

        for(int i=1; i<=n; i++){
            factorial = factorial * i;
        }

        printf("%lld\n", factorial);
    }

    return 0;
}