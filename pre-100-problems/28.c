// https://marisaoj.com/problem/420

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int d1, m1, y1, d2, m2, y2, dayDiff, monthDiff, yearDiff;

    scanf("%d %d %d %d %d %d", &d1, &m1, &y1, &d2, &m2, &y2);

    yearDiff = y2 - y1;
    monthDiff = m2 - m1;
    dayDiff = d2 - d1;

    if (yearDiff > 0)
    { 
        printf("1"); 
    }  
    else if (yearDiff == 0)
    { 
        if(monthDiff > 0 && (dayDiff >= 0 || dayDiff < 0)){
            printf("1");
        } 
        else if(monthDiff == 0 && dayDiff > 0){
            printf("1");
        }
        else {
            printf("2");
        }
    }  
    else{ 
        printf("2");
    } 

    return 0;
}