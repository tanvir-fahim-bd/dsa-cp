// https://codeforces.com/problemset/problem/540/A

#include <stdio.h> 
#include <math.h> 
 
int main()
{ 
    int n; 
    scanf("%d", &n);
    char arr1[n+1];
    char arr2[n+1];

    for (int i = 0; i < n; i++)
    {
        scanf("%c", &arr1[i]);
    }
    
    for (int i = 0; i < n; i++)
    {
        scanf("%c", &arr2[i]);
    }
    
    int diffTotal = 0;
    for (int i = 0; i < n; i++)
    {
        int diff = abs(arr1[i] - arr2[i]);
        // printf("%d\n", diff);
        diffTotal += diff;
    }
        
    printf("%d", diffTotal);

    return 0;
}