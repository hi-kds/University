#include <stdio.h>
#include <math.h>

#define NAME_LENGTH 50
#define STUDENT_COUNT 5

typedef struct Student
{
    int id;
    char name[NAME_LENGTH];
    double scores[4];
    double average;
} Student;

double Average(double scores[]);
void Sort(Student students[]);

int main()
{
    Student students[STUDENT_COUNT];

    for (int i = 0; i < STUDENT_COUNT; i++)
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

        students[i].average = Average(students[i].scores);
    }

    Sort(students);

    printf("%-8s %-16s %8s %8s %8s %8s %10s\n",
           "ID", "StudentName", "Math", "English", "Computer",
           "Course4", "Average");
    for (int i = 0; i < STUDENT_COUNT; i++)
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

void Sort(Student students[])
{
    for (int i = 0; i < STUDENT_COUNT - 1; i++)
    {
        for (int j = 0; j < STUDENT_COUNT - 1 - i; j++)
        {
            if (students[j].average > students[j + 1].average)
            {
                Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
}