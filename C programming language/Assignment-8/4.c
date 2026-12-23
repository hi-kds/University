#include <stdio.h>
#include <stdlib.h>

struct Node
{
    char name[20];
    int score;
    struct Node *next;
};

struct Node *create_list(int n);
void print_list(struct Node *head);
void free_list(struct Node *head);

int main()
{
    int n;
    struct Node *head;

    if (scanf("%d", &n) != 1 || n < 1)
    {
        printf("N/A\n");
        return 1;
    }
    head = create_list(n);
    if (head == NULL)
    {
        printf("N/A\n");
        return 1;
    }
    print_list(head);
    free_list(head);
    return 0;
}

struct Node *create_list(int n)
{
    struct Node *head;
    struct Node *tail;
    struct Node *p;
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
        if (scanf("%19s %d", p->name, &p->score) != 2)
        {
            free(p);
            free_list(head);
            return NULL;
        }
        tail->next = p;
        p->next = NULL;
        tail = p;
    }
    return head;
}

void print_list(struct Node *head)
{
    struct Node *p;
    for (p = head->next; p != NULL; p = p->next)
    {
        printf("%-20s %-10d\n", p->name, p->score);
    }
}

void free_list(struct Node *head)
{
    struct Node *p = head;
    while (p != NULL)
    {
        struct Node *t = p->next;
        free(p);
        p = t;
    }
}