#include<stdio.h>
#include<stdlib.h>
struct node{
    int info;
    struct node *link;
};
int main(){
    struct node *newnode = (struct node *) malloc(sizeof(struct node));

    newnode->info=10;
    newnode->link=NULL;

    printf("%d\n",newnode->info);
    printf("%p",newnode->link);    

    return 0;
}