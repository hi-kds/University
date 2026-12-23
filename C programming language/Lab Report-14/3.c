#include <stdio.h>

#define NAME_LENGTH 50
#define STUDENT_COUNT 5

typedef struct Student
{
    int id;
    char name[NAME_LENGTH];
    double score;
} Student;

int main()
{
    Student students[STUDENT_COUNT];

    for (int i = 0; i < STUDENT_COUNT; i++)
    {
        if (scanf("%d %49s %lf",
                  &students[i].id,
                  students[i].name,
                  &students[i].score) != 3)
        {
            printf("N/A\n");
            return 0;
        }
    }

    for (int i = 0; i < STUDENT_COUNT - 1; i++)
    {
        for (int j = 0; j < STUDENT_COUNT - 1 - i; j++)
        {
            if (students[j].id > students[j + 1].id)
            {
                Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }

    printf("ID\tStudentName\tScore\n");
    for (int i = 0; i < STUDENT_COUNT; i++)
    {
        printf("%d\t%s\t\t%.1f\n",
               students[i].id,
               students[i].name,
               students[i].score);
    }

    return 0;
}