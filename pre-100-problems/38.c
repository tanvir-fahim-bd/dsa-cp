// https://codeforces.com/problemset/problem/1866/A

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, p; 

    scanf("%d", &n);    

    int arr[n];
    
    for (int i = 0; i < n; i++){ 
        scanf("%d", &p);    
        arr[i] = p;
    } 

    int min = abs(arr[0]);
    for (int i = 1; i < n; i++){ 
        if(abs(arr[i]) < min){ 
            min = abs(arr[i]); 
        }
    } 
        
    printf("%d\n", min);

    return 0;
}