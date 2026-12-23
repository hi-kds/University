#include <stdio.h>
int main()
{
    int a[3]={3,2,1};
    int b[3][5]={1,2,3};
    int *pa = a;
    int (*pb)[5] = b;
    int i,j;
    for (i = 0; i < 3; i++)
    {
        printf("%d", *(pa + i));
    }
    printf("\n");
    for (i = 0; i < 3; i++)
    {
        for(j = 0; j < 5; j++)
        {
            printf("%d", *(*(pb + i) + j));
        }
        printf("\n");
    }
    return 0;
}