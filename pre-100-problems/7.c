// https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/G

#include<stdio.h>

int main(){
    long long int num, sum = 0;

    scanf("%lld", &num);

    sum = (num * (num+1))/2;        

    printf("%lld\n", sum);

    return 0;
}