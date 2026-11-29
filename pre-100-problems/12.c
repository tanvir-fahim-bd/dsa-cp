// https://atcoder.jp/contests/abc102/tasks/abc102_a?lang=en

#include<stdio.h>

int main(){
    long int num;

    scanf("%ld", &num);
    
    if(num%2 == 0){
        printf("%ld\n", num);
    }else{
        printf("%ld\n", num*2);
    }

    return 0;
}