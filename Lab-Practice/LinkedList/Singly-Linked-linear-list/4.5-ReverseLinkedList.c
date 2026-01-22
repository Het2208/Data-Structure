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

struct node* Reverse(struct node* first){
    if(first==NULL){
        printf("Linked list is empty");
    }
    struct node* save = first;
    struct node* prev = NULL;
    struct node* next = NULL;
    
    while(save!=NULL){
        next = save->link;
        save->link = prev;
        prev = save;
        save = next;
    }
    return prev;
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


    printf("\nlinked list before Reverse : ");
    Display();

    first = Reverse(first);

    printf("\nLinked list after Reverse : ");
    Display();
}