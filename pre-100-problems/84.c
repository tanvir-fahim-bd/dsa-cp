// https://codeforces.com/problemset/problem/785/A

#include <stdio.h> 
 
int main()
{ 
    int n, total = 0; 
    scanf("%d", &n);

    while (n>0)
    {
        char s[20];
        scanf("%19s", s);

        if(strcmp(s, "Tetrahedron") == 0) total += 4;
        if(strcmp(s, "Cube") == 0) total += 6;
        if(strcmp(s, "Octahedron") == 0) total += 8;
        if(strcmp(s, "Dodecahedron") == 0) total += 12;
        if(strcmp(s, "Icosahedron") == 0) total += 20;
        n--;
    }
    
    printf("%d", total);

    return 0;
}