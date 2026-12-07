// https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/R

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int compare(const void *arr1, const void *arr2){
    int x = *(const int *)arr1;
    int y = *(const int *)arr2;

    if(x<y) return -1;
    if(x>y) return 1;
    return 0;
}

int main()
{
    int n;
    scanf("%d", &n);
    int arr1[n + 1], arr2[n + 1];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr1[i]);
    }

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr2[i]);
    }

    qsort(arr1, n, sizeof(int), compare);
    qsort(arr2, n, sizeof(int), compare);


    bool flag = true;
    for (int i = 0; i < n; i++)
    {
        if (arr1[i] != arr2[i])
        {
            flag = false;
        }
    }

    if (flag)
    {
        printf("yes\n");
    }
    else
    {
        printf("no\n");
    }

    return 0;
}