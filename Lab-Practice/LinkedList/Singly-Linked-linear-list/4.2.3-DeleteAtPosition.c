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

struct node* DeleteAtPositon(struct node* first, int pos){
    if(first == NULL){
        printf("List is empty!\n");
        return first;
    }
    if(pos <= 0){
        printf("Invalid position!\n");
        return first;
    }

    if(pos == 1){
        struct node* temp = first;
        first = first->link;  
        free(temp);
        return first;
    }

    struct node* save = first;
    for(int i = 1; i < pos-1 && save != NULL; i++){
        save = save->link;
    }

    if(save == NULL || save->link == NULL){
        printf("Position out of range!\n");
        return first;
    }

    struct node* pred = save->link;   
    save->link = pred->link;          
    free(pred);

    return first;
}


int main(){
    int num;
    printf("Enter a number of node you want to insert : ");
    scanf("%d",&num);
    first = Createlist(num);    
    Display();

    int pos;
    printf("Enter a position to insert in linked list :");
    scanf("%d",&pos);
    first = DeleteAtPositon(first,pos);

    printf("After deleting : ");
    Display();

    return 0;
}
