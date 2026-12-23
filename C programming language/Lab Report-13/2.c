#include <stdio.h>

int *Max(int *p, int i);

int main()
{
    int a[1000];
    int n;
    int i;
    if(scanf("%d", &n) != 1 || n < 1 || n > 1000)
    {
        printf("N/A\n");
        return 0;
    }
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Max=%d\n", *Max(a, n));
    return 0;
}

int *Max(int *p, int i)
{
    int max = *p;
    int j;
    int *pm;
    pm = p;
    for (j = 1; j < i; j++)
    {
        if(max < *(p+j))
        {
            max = *(p+j);
            pm = p + j;
        }
    }
    return pm;
}