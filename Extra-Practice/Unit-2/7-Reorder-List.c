/*
• Reorder a linked list in the format: 
L0 → Ln → L1 → Ln-1 → L2 → Ln-2 → ... 
• Only nodes themselves may be changed, not values. 
 
Examples: 
 
• Input: head = [1,2,3,4] 
• Output: [1,4,2,3] 
 
• Input: head = [1,2,3,4,5] 
• Output: [1,5,2,4,3]

1] COPY
2] REVERSE
3] ODD-EVEN PRINT

*/

#include<stdio.h>
#include<stdlib.h>
struct node{
  int info;
  struct node* link;
};

struct node*first=NULL;

struct node *INSEND(int x) {
    struct node * newNode=(struct node*)malloc(sizeof(struct node));
    newNode->info=x;
    newNode->link=NULL;

    if(first==NULL)
    {
      first=newNode;
      return first;
    }

    struct node* save=first;
    while(save->link!=NULL)
    {
      save=save->link;
    }  
    save->link=newNode;
    return first;
}

void display(struct node* head)
{
  if(head==NULL)
  {
    printf("List is empty");
    return;
  }

  struct node* save=head;
  while(save!=NULL)
  {
    printf("%d -> ",save->info);
    save=save->link;
  }
  printf("NULL");
}

struct node * rev()
{
  struct node* save=first;
  struct node* pre=NULL;
  struct node* next=NULL;

  while(save!=NULL)
  {
    next=save->link;
    save->link=pre;
    pre=save;
    save=next;
  }
  first=pre;
  return first;
}

struct node* copy()
{
  if(first==NULL)
  {
    return first;
  }

  struct node* newFirst=(struct node*)malloc(sizeof(struct node));
  newFirst->info=first->info;
  newFirst->link=NULL;

  struct node* oldSave=first->link;
  struct node* newSave=newFirst;
  
  while(oldSave!=NULL)
  {
    struct node* newNode=(struct node*)malloc(sizeof(struct node));
    newNode->info=oldSave->info;
    newNode->link=NULL;

    newSave->link=newNode;
    newSave=newNode;
    oldSave=oldSave->link;
  }
  return newFirst;
}

int Count()
{
  if(first==NULL)
  {
    return 0;
  }
  int count=0;
  struct node*save=first;
  while(save!=NULL)
  {
    count++;
    save=save->link;
  }
  return count;
}

int main()
{
  int n,val;
  printf("Enter number of node:");
  scanf("%d",&n);

  printf("Enter info : ");
  for(int i=1;i<=n; i++)
  {
      scanf("%d",&val);
      first=INSEND(val);
  }

  printf("\nOriginal Linked list: ");
  display(first);

  int count=Count();

  struct node *newFirst=copy();

  rev();

  
  printf("\nold save ll : ");
  struct node*oldSave;
  first=oldSave;   
  display(oldSave);

  printf("\nnew save ll : ");
  struct node* newSave;
  newFirst=newSave; 
  display(newSave);

  printf("\nRe-Order list : ");
  int a=1;
  while(a<=count)
  {
    if(a%2 != 0){
        printf("%d -> ",newSave->info);
        newSave=newSave->link;
    }
    else 
    {
        printf("%d -> ",oldSave->info);
        oldSave=oldSave->link;
    }
    a++;
  }
  printf("NULL\n");
  return 0;
}