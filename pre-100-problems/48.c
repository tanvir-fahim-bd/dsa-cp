// https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/Z

#include <stdio.h>

int main()
{
    int k, s;
    scanf("%d", &k);
    scanf("%d", &s);

    int count = 0;
    for (int x = 0; x <= k; x++)
    {
        for (int y = 0; y <= k; y++)
        {
            int z = s-x-y;
            if (z>=0 && z<=k)
            {
                count++;
            }
        }
    }

    printf("%d\n", count);

    return 0;
}