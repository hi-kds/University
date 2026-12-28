#include <stdio.h>

typedef struct
{
    long long id;
    char name[21];
    int age;
}stu;

int main()
{
    int i;
    stu student[5];
    stu max;

    for(i = 0; i < 5; i++)
    {
        if(scanf("%lld %20s %d", &student[i].id,
                                 student[i].name,
                                 &student[i].age) != 3)
        {
            printf("N/A\n");
            return 1;
        }
    }

    max = student[0];
    for(i = 1; i < 5; i++)
    {
        if(student[i].age > max.age)
            max = student[i];
    }

    printf("%-8s %-20s %-8s\n", "STUID", "NAME", "AGE");
    printf("%-8lld %-20s %-8d\n", max.id, max.name, max.age);
    return 0;
}