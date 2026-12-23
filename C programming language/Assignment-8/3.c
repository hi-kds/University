#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int year;
    int month;
    int day;
}date;

typedef struct
{
    long long id;
    char name[21];
    char gender;
    date date;
    double score[4];
}student;

double average(const student *a);

int main()
{
    int n;
    int i;

    if (scanf("%d", &n) != 1 || n < 1)
    {
        printf("N/A\n");
        return 1;
    }

    student *students = malloc(n * sizeof(*students));
    if (students == NULL)
    {
        printf("N/A\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        if (scanf("%lld %20s %c %d %d %d %lf %lf %lf %lf", &students[i].id,
                  students[i].name, &students[i].gender,
                  &students[i].date.year,
                  &students[i].date.month, &students[i].date.day,
                  &students[i].score[0], &students[i].score[1],
                  &students[i].score[2], &students[i].score[3]) != 10)
        {
            printf("N/A\n");
            free(students);
            return 1;
        }
    }
    printf("%-16s %-20s %-8s %-8s %-6s %-6s %-8s %-8s %-8s %-8s %-8s\n",
    "ID", "NAME", "GENDER", "YEAR", "MONTH", "DAY", "SCORE1", "SCORE2",
    "SCORE3", "SCORE4", "AVERAGE");
    for (i = 0; i < n; i++)
    {
        printf("%-16lld %-20s %-8c %-8d %-6d %-6d %-8.2f %-8.2f %-8.2f %-8.2f %-8.2f\n",
        students[i].id, students[i].name, students[i].gender,
        students[i].date.year,students[i].date.month, students[i].date.day,
        students[i].score[0], students[i].score[1],
        students[i].score[2], students[i].score[3], average(&students[i]));
    }
    free(students);
    return 0;
}

double average(const student *a)
{
    double average;
    average = (a->score[0] + a->score[1] +
               a->score[2] + a->score[3]) / 4.0;
    return average;
}