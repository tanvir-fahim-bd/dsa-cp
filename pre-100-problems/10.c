// https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/R

#include<stdio.h>

int main(){
    int day, years, months, days;

    scanf("%d", &day);

    years = day/365;

    months = (day%365)/30;

    days = (day%365)%30;

    printf("%d years\n", years);
    printf("%d months\n", months);
    printf("%d days\n", days);

    return 0;
}