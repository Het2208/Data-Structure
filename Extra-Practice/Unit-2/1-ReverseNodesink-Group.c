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
        printf("List is Empty ");
        return;
    }
    struct node *save = first;
    while (save != NULL) {
        printf("%d -> ", save->info);
        save = save->link;
    }
    printf("NULL\n");
}

struct node* Reverse(struct node* head) {
    struct node* prev = NULL;
    struct node* curr = head;
    struct node* next = NULL;

    while (curr != NULL) {
        next = curr->link;
        curr->link = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

struct node* kpositionfind(struct node* curr, int k) {
    while (curr != NULL && k > 1) {
        curr = curr->link;
        k--;
    }
    return curr;
}

struct node* ReverseKGroup(struct node* first , int k) {
    struct node* save = first;
    struct node* prev = NULL;

    while (save != NULL) {
        struct node* kthnode = kpositionfind(save, k);
        if (kthnode == NULL) {
            if (prev != NULL) {
                prev->link = save;  
            }
            break;
        }

        struct node* next = kthnode->link;
        kthnode->link = NULL; 

        struct node* newHead = Reverse(save);

        if (prev == NULL) {
            first = newHead;  
        } else {
            prev->link = newHead;
        }

        prev = save;
        save = next;
    }

    return first;
}


int main() {
    int n;
    printf("Enter a number of node in linked list : ");
    scanf("%d", &n);

    int x;
    printf("\nEnter info of each node : \n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        first = InsertAtEnd(first, x);
    }

    int k;
    printf("Give k value to reverse in k group : ");
    scanf("%d", &k);

    printf("\nLinked list before K-group Reverse : ");
    Display(first);

    first = ReverseKGroup(first, k);

    printf("\nLinked list after K-group Reverse : ");
    Display(first);

    return 0;
}
