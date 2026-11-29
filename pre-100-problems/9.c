// https://marisaoj.com/problem/534

#include<stdio.h>

int main(){
    long double radius, circum, area;

    scanf("%Lf", &radius);

    circum = 2 * (3.14) * radius;
    area = (3.14) * (radius * radius);

    printf("%.3Lf ", circum);
    printf("%.3Lf ", area);

    return 0;
}