#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node* link;
};

struct node* InsertAtEnd(struct node* first, int x) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->info = x;
    newnode->link = NULL;
    if (first == NULL) {
        first = newnode;
        newnode->link = first;
        return first;
    }
    struct node* save = first;
    while (save->link != first) save = save->link;
    save->link = newnode;
    newnode->link = first;
    return first;
}

int countNodes(struct node* first) {
    if (first == NULL) return 0;
    int count = 1;
    struct node* save = first;
    while (save->link != first) {
        count++;
        save = save->link;
    }
    return count;
}

struct node* splitList(struct node* first) {
    if (first == NULL) return NULL;

    int count = countNodes(first);
    int mid = (count + 1) / 2;

    struct node* save = first;
    for (int i = 1; i < mid; i++) {
        save = save->link;
    }

    struct node* first2 = save->link;
    save->link = first;

    struct node* temp = first2;
    if (temp != NULL) {
        while (temp->link != first) {
            temp = temp->link;
        }
        temp->link = first2;
    }
    return first2;
}

void Display(struct node* first) {
    if (first == NULL) return;
    struct node* save = first;
    do {
        printf("%d ", save->info);
        save = save->link;
    } while (save != first);
    printf("\n");
}

int main() {
    int n, x;
    struct node* first = NULL;
    struct node* first2 = NULL;

    printf("How many nodes: ");
    scanf("%d", &n);

    printf("Enter info of each node: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        first = InsertAtEnd(first, x);
    }

    first2 = splitList(first);

    printf("First list: ");
    Display(first);
    printf("Second list: ");
    Display(first2);

    return 0;
}
