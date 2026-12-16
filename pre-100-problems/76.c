// https://codeforces.com/group/MWSDmqGsZm/contest/223205/problem/C

#include <stdio.h> 

int isBinaryPalindrom(int n)
{
    char binary[32];
    int len = 0;

    if(n == 0){
        binary[len++] = '0';
    }

    while(n>0){
        int remainder = n%2;
        binary[len++] = remainder + '0';
        n = n/2;
    }

    for (int i = 0; i < len/2; i++)
    {
        if(binary[i] != binary[len-1-i]) return 0;
    }

    return 1;    
}

int main()
{ 
    int n; 
    scanf("%d", &n);

    if(n%2 != 0){
        if(isBinaryPalindrom(n)){
            printf("YES\n");    
        }
        else{
            printf("NO\n");    
        }
    }
    else{
        printf("NO\n");    
    }
    
    return 0;
}