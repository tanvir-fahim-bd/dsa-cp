// https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/U

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h> 

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);  

    int arr1[n], arr2[m];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr1[i]);
    }
    
    for (int i = 0; i < m; i++)
    {
        scanf("%d", &arr2[i]);
    }
    
    int j=0;
    for (int i = 0; i < n; i++)
    {
        if(arr1[i] == arr2[j]){
            j++;
        }

        if(j == m) break;
    }

    if(j == m) printf("YES\n");
    else printf("NO\n");

    return 0;
}