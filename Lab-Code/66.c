#include<stdio.h>
#include<stdlib.h>

struct node{
  int info;
  struct node* lptr;
  struct node* rptr;
};

struct node* first = NULL;

struct node* InsertAtFirst(struct node* first , int x){
  struct node* newnode = (struct node*) malloc (sizeof(struct node));
  newnode->info = x;
  newnode->lptr = NULL;
  newnode->rptr = NULL;
  if(first==NULL){
    first = newnode;
  }
  else{
    newnode->rptr = first;
    first->lptr = newnode;
    first = newnode;
  }
  return first;
}

struct node* Display(struct node* first){
  if(first==NULL){
    printf("List is Empty");
    return 0;
  }
  struct node* save = first;
  while(save!=NULL){
    printf("%d -> ",save->info);
    save=save->rptr;
  }
  printf("NULL");
  return first;
}

struct node* InsertAtLast(struct node* first , int x){
  struct node* newnode = (struct node*) malloc (sizeof(struct node));
  newnode->info = x;
  newnode->lptr = NULL;
  newnode->rptr = NULL;
  if(first==NULL){
    first = newnode;
    return first;
  }
  struct node* save = first;
  while(save->rptr!=NULL){
    save = save->rptr;
  }
  save->rptr = newnode;
  newnode->lptr = save;
  return first;
}

struct node* DeleteAtPosition(int pos,struct node* first){
  struct node* save = first->rptr;
  struct node* pred = first;
  int count = 1;
  if(first==NULL){
      printf("List is Empty");
  }
  if(pos==1){
      first = save;
      save->lptr = NULL;
      free(pred);
  }
  else{
    while(save!=NULL && pos>count){
      count++;

      if(save->rptr == NULL){
        pred->rptr = NULL;
      }
      else if(pos == count){
        pred->rptr = save->rptr;
        save->rptr->lptr = pred;
      }
      save = save->rptr;
      pred = pred->rptr;
    }
 }
 return first;
}

int main(){
  int ch;
  printf("1.Insert At First\n2.Insert At Last\n3.Delete At Position\n4.Display\n5.Exit\n");

while(1){
    
printf("\nEnter choice : ");    
  scanf("%d",&ch);
  switch(ch){
  int data;
    case 1:
    printf("Enter a data/info of node for insert first : ");
    scanf("%d",&data);
    first = InsertAtFirst(first,data);
    break;

    case 2:
    printf("Enter a data/info of node for insert last : ");
    scanf("%d",&data);
    first=InsertAtLast(first,data);
    break;

    case 3:
    int pos;
    printf("Enter a Position : ");
    scanf("%d",&pos);
    first = DeleteAtPosition(pos,first);
    break;

    case 4:
    Display(first);
    break;

    case 5:
    return 0;

    default:
    printf("Invalid Choice !!");
    }
}
  return 0;
}