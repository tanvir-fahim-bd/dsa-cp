// https://marisaoj.com/problem/5

#include<stdio.h>

int main(){
    int num1, num2, num3;

    scanf("%d %d %d", &num1, &num2, &num3);

    if((num1 >= num2) && (num1 >= num3) ){
        //num1 g
        if(num2 >= num3){
            printf("%d ", num3);
        }else{
            printf("%d ", num2);
        }
        printf("%d ", num1);
    }
    else if((num2 >= num1) && (num2 >= num3)){
        //num2 g
        if(num1 >= num3){
            printf("%d ", num3);
        }else{
            printf("%d ", num1);
        }
        printf("%d ", num2);      
    } else{
        //num3 g
        if(num1 >= num2){
            printf("%d ", num2);
        }else{
            printf("%d ", num1);
        }
        printf("%d ", num3);      
    }
    
    return 0;
}