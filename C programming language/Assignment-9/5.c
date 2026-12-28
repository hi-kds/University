#include <stdio.h>

int main()
{
    int year,month;
    int days[12]={31,28,31,30,31,30,31,31,30,31,30,31};

    if(scanf("%d %d", &year, &month) != 2 ||
       year < 1 || month < 1 || month > 12)
    {
        printf("N/A\n");
        return 1;
    }

    if((year%4 == 0 && year%100 != 0) || year%400 == 0)
        days[1] = 29;

    printf("%d\n", days[month-1]);
    return 0;
}