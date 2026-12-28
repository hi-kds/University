#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    long long id;
    char name[21];
    double score;
}stu;

void sort(stu student[], int n);

int main()
{
    int i;
    int n;
    stu *student;
    if(scanf("%d", &n) != 1 || n < 1)
    {
        printf("N/A\n");
        return 1;
    }
    student = (stu *)malloc(sizeof(stu) * n);
    if(student == NULL)
    {
        printf("N/A\n");
        return 1;
    }
    for(i = 0; i < n; i++)
    {
        if(scanf("%lld %20s %lf", &student[i].id, student[i].name, &student[i].score) != 3)
        {
            printf("N/A\n");
            free(student);
            return 1;
        }
    }
    sort(student, n);
    printf("%-8s %-20s %-8s\n", "ID", "StudentName", "Score");
    for(i = 0; i < n; i++)
    {
        printf("%-8lld %-20s %-8.2f\n",  student[i].id, student[i].name, student[i].score);
    }
    free(student);
    return 0;
}

void sort(stu student[], int n)
{
    int i,j;
    int flag;
    stu t;
    for(i = 0; i < n - 1; i++)
    {
        flag = 1;
        for(j = 0; j < n - i - 1; j++)
        {
            if(student[j].score < student[j+1].score)
            {
                t = student[j+1];
                student[j+1] = student[j];
                student[j] = t;
                flag = 0;
            }
        }
        if (flag) break;
    }
}