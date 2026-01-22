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

void sortList(struct node* first) {
    struct node *i, *j;
    int temp;
    for (i = first; i != NULL; i = i->link) {
        for (j = i->link; j != NULL; j = j->link) {
            if (i->info > j->info) {
                temp = i->info;
                i->info = j->info;
                j->info = temp;
            }
        }
    }
}

int main() {

    int n;
    printf("Enter a number of node in linked list : ");
    scanf("%d",&n);
    int a[n];
    
    printf("\nEnter a info of each node : \n");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    
    for (int i = 0; i < n; i++) {
        first = IsertAtEnd(first, a[i]);
    }

    printf("\nOriginal List:\n");
    Display(first);

    sortList(first);

    printf("Sorted List:\n");
    Display(first);

    return 0;
}
