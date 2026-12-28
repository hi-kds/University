#include <stdio.h>
#include <math.h>
int main()
{
    int i=1;
    double s=0,t=1,p=1;
    while(fabs(t)>1e-4)
    {
        s=s+t;
        p=-p;
        i=i+2;
        t=p/i;
    }
    printf("pi=%f\n",s*4);
}