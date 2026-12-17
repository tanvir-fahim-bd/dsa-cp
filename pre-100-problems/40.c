// https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/M

#include <stdio.h>
#include <stdbool.h>

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    bool flag = false;

    for (int i = a; i <= b; i++)
    {
        int val = i;
        bool found = true;
        int rem = 0;

        while(val>0){
            rem = val%10;
            if(rem != 4 && rem != 7){
                found = false;
            }
            val = val/10;
        }

        if (found)
        {
            flag = true;
            printf("%d ", i);
        }
        
    }

    if (!flag) printf("-1");

    return 0;
}