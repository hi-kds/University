#include <stdio.h>
#include <stdlib.h>

int search(int *list, int n, int x);

int main()
{
    int n;
    int *a;
    int x;

    if(scanf("%d", &n) != 1 || n < 1 || n > 9)
    {
        printf("N/A\n");
        return 1;
    }
    a = (int *)malloc(n * sizeof(int));
    if (a == NULL)
    {
        printf("N/A\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        if(scanf("%d", &a[i]) != 1)
        {
            printf("N/A\n");
            return 1;
        }
    }
     if(scanf("%d", &x) != 1)
    {
        printf("N/A\n");
        return 1;
    }
    printf("%d", search(a, n, x));
    free(a);
    return 0;
}

int search(int *list, int n, int x)
{
    int found = -1;
    for (int i = 0; i < n; i++)
    {
        if (*(list + i) == x)
        {
            found = i;
            break;
        }
    }
    return found;
}