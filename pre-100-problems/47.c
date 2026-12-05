// https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/X

#include <stdio.h>

int main()
{
    int t; 
    scanf("%d", &t);    
     
    while(t--){
        int n;
        scanf("%d", &n);

        int count = 0;
        while(n>0){
            if(n%2 == 1){
                count++;
            }
            n /= 2;
        }

        int result = 0;
        for(int i=0; i<count; i++){
            result = 2 * result + 1;
        }

        printf("%d\n", result);
    }
    
    return 0;
}