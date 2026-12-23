#include <stdio.h>

int *solve(int *s, int n, int m);
int main()
{
    int n, m, s[110];
    scanf("%d %d", &n, &m);
    for(int i = 0 ; i < n; i++)
        scanf("%d", &s[i]);
    int *ans;
    ans = solve(s, n, m);
    for (int i = 0; i < n; i++)
    {
        if(i == 0) printf("%d", *ans++);
        else printf(" %d", *ans++);
    }
    return 0;
}

int *solve(int *s, int n, int m)
{
    for (int i = n-1; i >= 0; i--)
    {
       *(s + i + m) = *(s + i);
    }
    for (int i = 0; i < m; i++)
    {
       *(s + i) = *(s + n + i);
    }
    return s;
}