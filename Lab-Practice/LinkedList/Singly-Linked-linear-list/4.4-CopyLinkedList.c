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

struct node* COPY(struct node* first) {
    if (first == NULL) {
        printf("List is Empty\n");
        return NULL;
    }

    struct node *newnode = (struct node*) malloc(sizeof(struct node));
    
    newnode->info = first->info;
    newnode->link = NULL;

    struct node *begin = newnode;   
    struct node *pred = newnode;    
    struct node *save = first->link; 

    while (save != NULL) {
        struct node *newnode = (struct node*) malloc(sizeof(struct node));
        newnode->info = save->info;
        newnode->link = NULL;

        pred->link = newnode;
        pred = newnode;       
        save = save->link;    
    }

    return begin;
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

    struct node *copy = COPY(first);

    printf("Copied Linked List  : ");
    Display(copy);

    return 0;
}
