// https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/P

#include <stdio.h> 
 
int main()
{
    char s[1000001];
    fgets(s, sizeof(s), stdin);

    int count = 0;
    for (int i = 0; s[i] != '\0'; i++)
    {
        if(isalpha((unsigned char) s[i])){

            if (i==0 || !(isalpha((unsigned char) s[i-1])))
            {
                count++;
            }
            

        }
    }
    
    printf("%d\n", count);

    return 0;
}