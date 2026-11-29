// https://marisaoj.com/problem/10

#include<stdio.h>
#include<math.h>

int main(){
    double x1, x2, y1, y2, diff1, diff2, diff, distance;

    scanf("%lf %lf %lf %lf", &x1, &y1, &x2, &y2);

    diff1 = (x2 - x1) * (x2 - x1);
    diff2 = (y2 - y1) * (y2 - y1);
    diff = diff1+diff2;

    distance = sqrt(diff);

    printf("%.2lf\n", distance);

    return 0;
}