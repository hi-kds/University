#include <stdio.h>
#include <math.h>

#define MAX_STUDENTS 100
#define NAME_LENGTH 50

typedef struct Student
{
    char name[NAME_LENGTH];
    int id;
    double scores[4];
    double average;
} Student;

double Average(double scores[]);

int main()
{
    Student students[MAX_STUDENTS];
    int count;

    if (scanf("%d", &count) != 1 || count < 1 || count > MAX_STUDENTS)
    {
        printf("N/A\n");
        return 0;
    }

    for (int i = 0; i < count; i++)
    {
        if (scanf("%d %49s %lf %lf %lf %lf",
                  &students[i].id,
                  students[i].name,
                  &students[i].scores[0],
                  &students[i].scores[1],
                  &students[i].scores[2],
                  &students[i].scores[3]) != 6)
        {
            printf("N/A\n");
            return 0;
        }

        if (students[i].id < 0)
        {
            printf("N/A\n");
            return 0;
        }

        for (int j = 0; j < 4; j++)
        {
            if (!isfinite(students[i].scores[j]) ||
                students[i].scores[j] < 0.0 ||
                students[i].scores[j] > 100.0)
            {
                printf("N/A\n");
                return 0;
            }
        }
    }

    for (int i = 0; i < count; ++i)
    {
        students[i].average = Average(students[i].scores);
    }

    printf("\n%-8s %-16s %8s %8s %8s %8s %10s\n",
           "ID", "StudentName", "Math", "English", "Computer", "score4",
           "Average");
    for (int i = 0; i < count; ++i)
    {
        printf("%-8d %-16s %8.2f %8.2f %8.2f %8.2f %10.2f\n",
               students[i].id,
               students[i].name,
               students[i].scores[0],
               students[i].scores[1],
               students[i].scores[2],
               students[i].scores[3],
               students[i].average);
    }

    return 0;
}

double Average(double scores[])
{
    double total = 0.0;

    for (int i = 0; i < 4; i++)
    {
        total += scores[i];
    }

    return total / 4;
}