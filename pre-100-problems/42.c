// https://atcoder.jp/contests/abc106/tasks/abc106_b?lang=en

#include <stdio.h>

int main()
{
    int n; 
    scanf("%d", &n);    
     
    int total = 8, totalCount = 0;
    // for (int i = 1; i <= n; i++){
    //     if(n % i == 0) total++;
    // }
    // printf("%d\n", total);
    
    for (int i = 1; i <= n; i++){
        //how many odd numbers with exactly eight positive divisors 
        int count = 0;
        int n1 = i;
        if(i % 2 != 0) {
            for (int j = 1; j <= n1; j++){
                if(n1 % j == 0) count++;
            }
        }

        if( total == count) totalCount++;

    }
    
    printf("%d\n", totalCount);
    
    return 0;
}