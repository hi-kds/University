#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct Stu
{
    int id;
    char name[21];
    double scores[4];
    struct Stu *next;
} Stu;

Stu *create_list(int n);
void print_list(Stu *head);
void free_list(Stu *head);

int main()
{
    Stu *head;

    head = create_list(5);
    if (head == NULL)
    {
        printf("N/A\n");
        return 1;
    }
    print_list(head);
    free_list(head);
    return 0;
}

Stu *create_list(int n)
{
    Stu *head;
    Stu *tail;
    Stu *p;
    int i;

    head = malloc(sizeof(*head));
    if (head == NULL)
    {
        return NULL;
    }
    head->next = NULL;
    tail = head;
    for (i = 0; i < n; i++)
    {
        p = malloc(sizeof(*p));
        if (p == NULL)
        {
            free_list(head);
            return NULL;
        }
        if (scanf("%d %20s %lf %lf %lf %lf",
                  &p->id,
                  p->name,
                  &p->scores[0],
                  &p->scores[1],
                  &p->scores[2],
                  &p->scores[3]) != 6)
        {
            free(p);
            free_list(head);
            return NULL;
        }

        if (p->id < 0)
        {
            free(p);
            free_list(head);
            return NULL;
        }

        for (int j = 0; j < 4; j++)
        {
            if (!isfinite(p->scores[j]) ||
                p->scores[j] < 0.0 ||
                p->scores[j] > 100.0)
            {
                free(p);
                free_list(head);
                return NULL;
            }
        }

        tail->next = p;
        p->next = NULL;
        tail = p;
    }
    return head;
}

void print_list(Stu *head)
{
    Stu *p;

    printf("%-10s %-16s %8s %8s %8s %8s\n",
           "StudentID", "StudentName", "Score1", "Score2", "Score3", "Score4");
    for (p = head->next; p != NULL; p = p->next)
    {
        printf("%-10d %-16s %8.1f %8.1f %8.1f %8.1f\n",
               p->id,
               p->name,
               p->scores[0],
               p->scores[1],
               p->scores[2],
               p->scores[3]);
    }
}

void free_list(Stu *head)
{
    Stu *p = head;
    while (p != NULL)
    {
        Stu *t = p->next;
        free(p);
        p = t;
    }
}