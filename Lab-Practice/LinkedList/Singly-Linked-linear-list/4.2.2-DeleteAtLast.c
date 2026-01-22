#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node* link;
};

struct node* first = NULL;

struct node* Createlist(int n){
    if (n <= 0) return NULL;

    struct node *first = NULL, *tail = NULL; 
    int data;

    for (int i = 1; i <= n; i++) {
        printf("Enter data for node %d: ", i);
        scanf("%d", &data);

        struct node* newnode =(struct node*) malloc(sizeof(struct node));
        newnode->info = data;
        newnode->link = NULL;

        if (first == NULL) {
            first = newnode;
            tail = newnode;
        } else {
            tail->link = newnode;
            tail = newnode;
        }
    }
    return first;
}


void Display() {
    struct node *save = first; 
    if (first == NULL) {
        printf("Linked List Empty!\n");
        return;
    }
    while (save != NULL) {
        printf("%d ", save->info);
        save = save->link;
    }
    printf("\n");
}

struct node* DeleteAtLast(struct node* first){
    if(first==NULL){
        printf("list is empty");
        return first;
    }
    struct node* save = first;
    
     if(first->link == NULL){
        free(first);
        return NULL;
    }
    
    while(save->link->link!=NULL){
        save=save->link;
    }
    free(save->link);
    save->link=NULL;
    return first;
}



int main(){
    int num;
    printf("Enter a number of node you want to insert : ");
    scanf("%d",&num);
    first = Createlist(num);    
    Display();

    
    first = DeleteAtLast(first);
    printf("\nAfter deleting at last position\n");
    Display();
    return 0;
}
