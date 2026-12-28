#include <stdio.h>
int main()
{
    int i,a[10],min,k=0;
    printf("\n please input array 10 elements\n");
    for(i=0;i<10;i++)
        scanf("%d", &a[i]);
    for(i=0;i<10;i++)
        printf("%d",a[i]);
    min=a[0];
    for(i=1;i<10;i++)
        if(a[i]<min)
        {
            min=a[i];
            k=i;
        }
    a[k]=a[0];
    a[0]=min;
    printf("\n after exchange:\n");
    for(i=0;i<10;i++)
        printf("%4d",a[i]);
    printf("\nk=%d\nmin=%d\n",k,min);
}