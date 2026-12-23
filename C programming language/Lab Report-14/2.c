#include <stdio.h>

#define NAME_LENGTH 50
#define MAX_FOODS 100

typedef struct DATE
{
    int year;
    int month;
    int day;
}DATE;

typedef struct Food
{
    char name[NAME_LENGTH];
    int num;
    DATE buyDate;
    double price;
} Food;

Food Max(Food foods[]);

int main()
{
    Food foods[MAX_FOODS];

    for (int i = 0; i < 4; i++)
    {
         if (scanf("%49s %d %d %d %d %lf",
                    foods[i].name,
                    &foods[i].num,
                    &foods[i].buyDate.year,
                    &foods[i].buyDate.month,
                    &foods[i].buyDate.day,
                    &foods[i].price) != 6)
        {
            printf("N/A\n");
            return 0;
        }
    }

    Food mostExpensive = Max(foods);

    printf("name: %s\n", mostExpensive.name);
    printf("num: %d\n", mostExpensive.num);
    printf("buyDate: %04d-%02d-%02d\n",
           mostExpensive.buyDate.year,
           mostExpensive.buyDate.month,
           mostExpensive.buyDate.day);
    printf("price: %.2f\n", mostExpensive.price);

    return 0;
}

Food Max(Food foods[])
{
    Food max = foods[0];

    for (int i = 1; i < 4; ++i)
    {
        if (foods[i].price > max.price)
        {
            max = foods[i];
        }
    }

    return max;
}