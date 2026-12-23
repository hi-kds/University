#include <stdio.h>

typedef struct student
{
    long long id;
    char name[21];
    double score;
}student;

void sort(student a[]);

int main()
{
    student students[5];
    int i;
    for (i = 0; i < 5; i++)
    {
        if(scanf("%lld %20s %lf", &students[i].id,
                                students[i].name,
                                &students[i].score) != 3)
        {
            printf("N/A\n");
            return 1;
        }
    }
    sort(students);
    printf("%-8s %-20s %-10s\n", "StudentID",
                                 "StudentName",
                                 "Score");
    for (i = 0; i < 5; i++)
    {
        printf("%-8lld %-20s %-10.2f\n", students[i].id,
                                    students[i].name,
                                    students[i].score);
    }
    return 0;
}

void sort(student a[])
{
    for(int i = 0; i < 5; i++)
    {
        int flag=1;
        for(int j = 0; j < 4 - i; j++)
        {
            if(a[j].score < a[j+1].score)
            {
                student t = a[j];
                a[j] = a[j+1];
                a[j+1] = t;
                flag = 0;
            } 
        }
        if(flag) break;
    }
}