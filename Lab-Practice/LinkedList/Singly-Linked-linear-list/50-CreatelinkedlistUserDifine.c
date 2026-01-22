#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node *link;
};

struct node* createlist(){
    struct node *first = (struct node *)malloc(sizeof(struct node));
    struct node *second = (struct node *)malloc(sizeof(struct node));
    struct node *third = (struct node *)malloc(sizeof(struct node));

    first->info=10;
    first->link=second;
 
    second->info=20;
    second->link=third;

    third->info=30;
    third->link=NULL;

    return first;
}

void display(struct node *first){
    struct node *save = first;
    while(save != NULL){
        printf("%d\n",save->info);
        save = save->link;
    }
}
int main(){
    struct node * first;
    first = createlist();
    display(first);

    free(first);

    return 0;
}