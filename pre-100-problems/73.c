// https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/I

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
 
int main()
{
    int n;
    scanf("%d", &n);

    int n1 = n;
    int reversedNum = 0;
    while(n1){
        int digit = n1 % 10;
        reversedNum = (reversedNum*10) + digit;
        n1 = n1/10;
    }

    if(reversedNum == n){
        printf("%d\n", reversedNum); 
        printf("YES"); 
    }else{
        printf("%d\n", reversedNum); 
        printf("NO"); 
    }

    return 0;
}