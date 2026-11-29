// https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/C

#include<stdio.h>

int main(){
    int num1, num2, summation, subtraction;
    long long multiplication;

    scanf("%d %d", &num1, &num2);

    summation = num1 + num2;
    multiplication = (long long)num1 * num2;
    subtraction = num1 - num2;
    
    printf("%d + %d = %d\n", num1, num2, summation);
    printf("%d * %d = %lld\n", num1, num2, multiplication);
    printf("%d - %d = %d\n", num1, num2, subtraction);

    return 0;
}