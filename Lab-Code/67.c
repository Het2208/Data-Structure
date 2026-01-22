#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node* lptr;  // previous
    struct node* rptr;  // next
};

struct node* first = NULL;

struct node* InsertAtEnd(int x) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->info = x;
    newnode->lptr = NULL;
    newnode->rptr = NULL;

    if (first == NULL) {
        first = newnode;
        return first;
    }

    struct node* lptr = first;
    while (lptr->rptr != NULL) lptr = lptr->rptr;

    lptr->rptr = newnode;
    newnode->lptr = lptr;

    return first;
}

void Display(struct node* first) {
    struct node* lptr = first;
    while (lptr != NULL) {
        printf("%d ", lptr->info);
        lptr = lptr->rptr;
    }
    printf("\n");
}

void DeleteAlternateNodes(struct node* first) {
    struct node* save = first;
    while (save != NULL && save->rptr != NULL) {
        struct node* rptr = save->rptr;
        save->rptr = rptr->rptr;
        if (rptr->rptr != NULL)
            rptr->rptr->lptr = save;
        free(rptr);
        save = save->rptr;
    }
}

int main() {
    int n, x;
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter node values:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        first = InsertAtEnd(x);
    }

    DeleteAlternateNodes(first);

    Display(first);

    return 0;
}
