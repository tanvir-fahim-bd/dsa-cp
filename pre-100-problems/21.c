// https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/S

#include <stdio.h>

int main()
{
    float num1;

    scanf("%f", &num1);

    if ((num1 >= 0.0) && (num1 <= 25.0))
    { 
        printf("Interval [0,25]");
    }  
    else if ((num1 > 25.0) && (num1 <= 50.0))
    { 
        printf("Interval (25,50]");
    }  
    else if ((num1 > 50.0) && (num1 <= 75.0))
    { 
        printf("Interval (50,75]");
    }  
    else if ((num1 > 75.0) && (num1 <= 100.0))
    { 
        printf("Interval (75,100]");
    }  
    else{
        printf("Out of Intervals");
    }

    return 0;
}