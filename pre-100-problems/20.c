// https://atcoder.jp/contests/abc104/tasks/abc104_a?lang=en

#include <stdio.h>

int main()
{
    int num1;

    scanf("%d", &num1);

    if (num1 < 1200)
    { 
        printf("ABC");
    } 
    else if ((num1 >= 1200) && num1 < 2800)
    { 
        printf("ARC");
    } 
    else  
    { 
        printf("AGC");
    } 

    return 0;
}