// https://marisaoj.com/problem/535

#include <stdio.h>
#include <stdlib.h>

int main()
{
    double x, y, res = 0;
    char oper; 

    scanf("%lf %c %lf", &x, &oper, &y);

    if (oper == '+')
    { 
        res = x+y;
    }
    else if (oper == '-')
    { 
        res = x-y; 
    }
    else if (oper == '*')
    { 
        res = x*y; 
    }
    else if (oper == '/' & y != 0)
    { 
        res = x/y; 
    } 

    if(res == 0){
        printf("ze");
    }else{
        printf("%.3lf", res);
    }    

    return 0;
}