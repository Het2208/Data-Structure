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



struct node* InsertAtEnd(int x)
{
    struct node* newnode = (struct node*) malloc (sizeof(struct node));

    newnode->info=x;
    newnode->link=NULL;

    struct node* save = first;

    if(save==NULL){
        first=newnode;
        return first;
    }
    else{
        while(save->link != NULL){
            save = save->link;
        }
        save->link=newnode;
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


int main(){
    int num;
    printf("Enter a number of node you want to insert : ");
    scanf("%d",&num);
    first = Createlist(num);    
    Display();

    int data;
    printf("Enter a data of your node you want to insert at last position : ");
    scanf("%d",&data);
    first = InsertAtEnd(data);

    Display();
    return 0;
}
