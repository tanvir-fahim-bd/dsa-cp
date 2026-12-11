// https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/K

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
 
int main()
{
    int n;
    scanf("%d", &n);

    char arr1[n+1];
    for (int i = 0; i < n; i++)
    {
        scanf(" %c", &arr1[i]);
    } 
    
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        // printf("%c", arr1[i]);
        int value = arr1[i] - '0';
        sum += value;
    }      

    printf("%d\n", sum);

    return 0;
}