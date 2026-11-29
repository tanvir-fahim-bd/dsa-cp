// https://marisaoj.com/problem/8

#include<stdio.h>

int main(){
    int num1, num2, num3;
    long long result;

    scanf("%d %d %d", &num1, &num2, &num3);

    result = (long long)num1 * num2 % num3;
    
    printf("%lld\n", result);

    return 0;
}