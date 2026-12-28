#include <stdio.h>
void r(int m)
{
    printf("%d",m%10);
    m=m/10;
    if(m!=0)
        r(m);
}
int main()
{
    int n;
    printf("Input n:");
    scanf("%d",&n);
    r(n);
    printf("\n");
    return 0;
}