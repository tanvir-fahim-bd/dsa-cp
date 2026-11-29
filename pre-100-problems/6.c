// https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/F

#include<stdio.h>

int main(){
    long long num1, num2;
    int rem1, rem2, sum;

    scanf("%lld %lld", &num1, &num2);

    rem1 = num1 % 10;
    rem2 = num2 % 10;
    sum = rem1 + rem2;
     
    printf("%d\n", sum);

    return 0;
}