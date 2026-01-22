#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *link;
};
struct node *first = NULL;

struct node *IsertAtEnd(struct node *first, int x)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->info = x;
    newnode->link = NULL;

    if (first == NULL)
    {
        return newnode;
    }

    struct node *save = first;
    while (save->link != NULL)
    {
        save = save->link;
    }
    save->link = newnode;
    return first;
}

struct node *DuplicateRemove(struct node *first)
{
    if (first == NULL)
    {
        return first;
    }
    struct node *save = first;
    while (save != NULL)
    {
        struct node *runner = save;
        while (runner->link != NULL)
        {
            if (save->info == runner->link->info)
            {
                struct node *temp = runner->link;
                runner->link = runner->link->link;
                free(temp);
            }
            else
            {
                runner = runner->link;
            }
        }
        save = save->link;
    }
    return first;
}

void Display()
{
    if (first == NULL)
    {
        printf("List is Empty ");
        return;
    }
    struct node *save = first;
    while (save != NULL)
    {
        printf("%d -> ", save->info);
        save = save->link;
    }
    printf("NULL");
}

int main()
{
    int n;
    printf("Enter a number of node in linked list : ");
    scanf("%d", &n);

    int x;
    printf("\nEnter a info of each node : \n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &x);
        first = IsertAtEnd(first, x);
    }


    printf("\nlinked list before remove duplicate : ");
    Display();

    first = DuplicateRemove(first);

    printf("\nLinked list after duplicate remove : ");
    Display();
}