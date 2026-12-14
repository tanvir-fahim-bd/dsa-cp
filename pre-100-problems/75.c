// https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/Q

#include <stdio.h> 
#include <string.h> 
 
int main()
{
    char s[1000001];
    fgets(s, sizeof(s), stdin);

    int start =0;
    int length = strlen(s);

    for (int i = 0; i<=length; i++)
    {
        if(s[i] == ' ' || s[i] == '\n' || s[i] == '\0'){
            int left = start;
            int right = i - 1;
            while(left<right){
                char temp = s[left];
                s[left] = s[right];
                s[right] = temp;

                left++;
                right--;
            }
            start = i+1;
        }
    }

    printf("%s", s);
    
    return 0;
}