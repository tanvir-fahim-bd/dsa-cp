// https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/M

#include<stdio.h>

int main(){
    char digit;

    scanf("%c", &digit);

    if(digit >= 'A' && digit <= 'Z' ){
        printf("ALPHA\n");        
        printf("IS CAPITAL\n");        
    }
    else if(digit >= 'a' && digit <= 'z' ){
        printf("ALPHA\n");        
        printf("IS SMALL\n");        
    } 
    else if(digit >= '0' && digit <= '9' ){
        printf("IS DIGIT\n");        
    } 
    
    return 0;
}