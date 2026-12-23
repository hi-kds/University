#include <stdio.h>

typedef struct students
{
    long long id;
    char name[21];
    double scores;
}students;

int main()
{
    int n;
    students students[100];
    int i;
    double sum=0, average;
    int fail=0;
    if(scanf("%d", &n) != 1 || n > 99 || n < 1)
    {
        printf("N/A\n");
        return 1;
    }
    for (i = 0; i < n; i++)
    {
        if (scanf("%lld %20s %lf", &students[i].id,
                                    students[i].name,
                                    &students[i].scores) != 3)
        {
            printf("N/A\n");
            return 1;
        }
    }

    for ( i = 0; i < n; i++)
    {
        sum += students[i].scores;
        if(students[i].scores < 60)
            fail++;
    }
    
    average = sum / n;

    printf("%.2f %.2f %d\n", sum, average, fail);
    return 0;
}