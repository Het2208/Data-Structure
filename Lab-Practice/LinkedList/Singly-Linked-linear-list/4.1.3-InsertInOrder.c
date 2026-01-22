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



struct node* InsertORD(int x)
{
    struct node* newnode = (struct node*) malloc(sizeof(struct node));

    newnode->info=x;

    if(first==NULL){
        newnode->link=first;
        return newnode;
    }
    else if(newnode->info <= first->info){
        newnode->link=first;
        return newnode;
    }
    else{
        struct node* save=first;

        while(save->link!=NULL && newnode->info >= save->link->info){
            save=save->link;
        }
        newnode->link=save->link;
        save->link=newnode;
        
        return first;
    }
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
    printf("Enter a number of node you want to insert in ordered list : ");
    scanf("%d",&num);
    first = Createlist(num);    
    Display();

    int data;
    printf("Enter a data of your node you want to insert in ordered LL : ");
    scanf("%d",&data);
    first = InsertAtORD(data);

    Display();
    return 0;
}
