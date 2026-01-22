#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node* first = NULL;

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

void Display(struct node* first) {
    while (first != NULL) {
        printf("%d -> ", first->info);
        first = first->link;
    }
    printf("NULL\n");
}


void removeDuplicatesSorted(struct node *first) {
    struct node *save = first;
    struct node *temp;

    while (save != NULL && save->link != NULL) {
        if (save->info == save->link->info) {
            temp = save->link;
            save->link = save->link->link;
            free(temp);
        } else {
            save = save->link;
        }
    }
}

int main() {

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

    printf("\nOriginal List:\n");
    Display(first);

    removeDuplicatesSorted(first);

    printf("After Duplicate List:\n");
    Display(first);

    return 0;
}
