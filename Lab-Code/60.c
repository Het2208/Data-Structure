#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first = NULL;

struct node *InsertAtEnd(struct node *first, int x) {
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->info = x;
    newnode->link = NULL;

    if (first == NULL) {
        return newnode;
    }

    struct node *save = first;
    while (save->link != NULL) {
        save = save->link;
    }
    save->link = newnode;
    return first;
}

void Display(struct node *first) {
    if (first == NULL) {   
        printf("List is Empty\n");
        return;
    }
    struct node *save = first;
    while (save != NULL) {
        printf("%d -> ", save->info);
        save = save->link;
    }
    printf("NULL\n");
}

void SwapAdjacentNodes() {
    if (first == NULL || first->link == NULL)
        return;

    struct node *save = first;
    struct node *pred = NULL;
    
    first = save->link; 

    while (save != NULL && save->link != NULL) {
        struct node *next = save->link;
        struct node *nextNext = next->link;

        next->link = save;
        save->link = nextNext;

        if (pred != NULL)  pred->link = next;

        pred = save;
        save = save->link;
    }
}

int main() {
    int n, x;
    printf("Enter number of nodes in linked list: ");
    scanf("%d", &n);

    printf("\nEnter info of each node:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        first = InsertAtEnd(first, x);
    }

    printf("\nOriginal Linked List: ");
    Display(first);

    SwapAdjacentNodes();

    printf("Swapped Linked List  : ");
    Display(first);

    return 0;
}
