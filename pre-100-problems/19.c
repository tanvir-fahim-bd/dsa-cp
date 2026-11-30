// https://marisaoj.com/problem/6

#include <stdio.h>

int main()
{
    int num1, num2, num3;

    scanf("%d %d %d", &num1, &num2, &num3);

    if ((num1 <= num2) && (num1 <= num3))
    {
        // num1
        if ((num2 <= num3))
        {
            printf("%d %d %d", num1, num2, num3);
        }else{
            printf("%d %d %d", num1, num3, num2);
        }
    }
    else if ((num2 <= num1) && (num2 <= num3))
    {
        // num2
        if ((num1 <= num3))
        {
            printf("%d %d %d", num2, num1, num3);
        }else{
            printf("%d %d %d", num2, num3, num1);
        }
    }
    else
    {
        // num3
        if ((num1 <= num2))
        {
            printf("%d %d %d", num3, num1, num2);
        }else{
            printf("%d %d %d", num3, num2, num1);
        }
    }

    return 0;
}