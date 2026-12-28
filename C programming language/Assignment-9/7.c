#include <stdio.h>

int sum(int (*p)[5]);

int main()
{
    int a[4][5] = {
        {1,3,5,7,9},
        {2,9,9,9,4},
        {6,9,9,9,8},
        {1,3,5,7,0}
    };

    printf("%d\n", sum(a));
    return 0;
}

int sum(int (*p)[5])
{
    int i,j;
    int s=0;

    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 5; j++)
        {
            if(i == 0 || i == 3 || j == 0 || j == 4)
                s += p[i][j];
        }
    }
    return s;
}