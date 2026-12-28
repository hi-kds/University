#include <stdio.h>
int main()
{
    int n,k=1,s=0,m,i=0;
    for(n=10;n<=100;n++)
    {
        k=1;
        s=0;
        m=n;
        while(m>0)
        {
            k*=m%10;
            s+=m%10;
            m/=10;
        }
        if(k>s)
        {
            i++;
            printf("%4d",n);
            if(i%10==0)
                printf("\n");
        }
    }
    return 0;
}