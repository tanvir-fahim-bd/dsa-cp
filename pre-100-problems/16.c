// https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/N

#include<stdio.h>

int main(){
    char digit;

    scanf("%c", &digit);

    if(digit >= 'A' && digit <= 'Z' ){
        printf("%c\n", digit+32);        
    }
    else if(digit >= 'a' && digit <= 'z' ){
        printf("%c\n", digit-32);        
    } 
    
    return 0;
}