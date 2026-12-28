#include <stdio.h>
#include <math.h>

typedef struct DATE
{
    int year;
    int month;
    int day;
}DATE;

typedef struct Student
{
    int id;
    char name[21];
    double score;
    DATE birthDate;
} Student;

void Sort(Student students[]);

int main()
{
    Student students[5];
    FILE *fp;
    int i;

    for (i = 0; i < 5; i++)
    {
        if (scanf("%d %20s %lf %d%*1[ /]%d%*1[ /]%d",
                  &students[i].id,
                  students[i].name,
                  &students[i].score,
                  &students[i].birthDate.year,
                  &students[i].birthDate.month,
                  &students[i].birthDate.day) != 6)
        {
            printf("N/A\n");
            return 1;
        }

        if (students[i].id < 0 ||
            !isfinite(students[i].score) ||
            students[i].score < 0.0 ||
            students[i].score > 100.0)
        {
            printf("N/A\n");
            return 1;
        }
    }

    Sort(students);

    fp = fopen("student_score.txt", "w");
    if (fp == NULL)
    {
        printf("N/A\n");
        return 1;
    }

    for (i = 0; i < 5; i++)
    {
        fprintf(fp, "%-8d %-16s %8.1f %04d/%02d/%02d\n",
                students[i].id,
                students[i].name,
                students[i].score,
                students[i].birthDate.year,
                students[i].birthDate.month,
                students[i].birthDate.day);
    }
    fclose(fp);

    return 0;
}

void Sort(Student students[])
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4 - i; j++)
        {
            if (students[j].score < students[j + 1].score)
            {
                Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
}