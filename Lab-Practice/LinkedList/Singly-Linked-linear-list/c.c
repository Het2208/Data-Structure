#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *link;
};

struct node *first = NULL;

struct node *InsertAtEnd(int x)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));

    newnode->info = x;
    newnode->link = NULL;

    struct node *save = first;

    if (save == NULL)
    {
        first = newnode;
        return first;
    }
    else
    {
        while (save->link != NULL)
        {
            save = save->link;
        }
        save->link = newnode;
    }
    return first;
}

struct node *Display(struct node *first)
{
    struct node *save = first;
    if (first == NULL)
    {
        printf("Linked List Empty!\n");
        return first;
    }
    while (save != NULL)
    {
        printf("%d -> ", save->info);
        save = save->link;
    }
    printf("NULL");
}

int Count()
{
    struct node *save = first;
    int count = 0;
    while (save != NULL)
    {
        count++;
        save = save->link;
    }
    printf("\n%d", count);
    return count;
}

struct node *SwapKNode(int k)
{
    if (first == NULL)
    {
        return first;
    }
    struct node *save1 = first;
    struct node *save2 = first;
    int totalcount = Count();
    int x = 0;
    while (x != k)
    {
        save1 = save1->link;
        x++;
    }
    x = 0;
    while (x != (totalcount - k + 1))
    {
        save2 = save2->link;
        x++;
    }

    printf("--%d --%d --", save1->info, save2->info);

    int temp = save1->info;
    save1->info = save2->info;
    save2->info = temp;

    return first;
}

int main()
{
    int num;
    printf("Enter a number of node you want to insert : ");
    scanf("%d", &num);

    int data;
    printf("Enter a info of each node : ");
    for (int i = 0; i < num; i++)
    {
        scanf("%d", &data);
        first = InsertAtEnd(data);
    }

    printf("\nOriginal Linked List : ");
    Display(first);
    Count();
    int k;
    printf("\nEnter value of k for swap : ");
    scanf("%d", &k);

    printf("\nAfter Swap kth node : ");
    first = SwapKNode(k);
    Display(first);
    return 0;
}
