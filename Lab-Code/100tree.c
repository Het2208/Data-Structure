#include <stdio.h>
#include <stdlib.h>

struct node
{
  int info;
  struct node *lptr;
  struct node *rptr;
};

struct node *root = NULL;

// Insert
struct node *Insert(struct node *root, int x)
{
  struct node *new = (struct node *)malloc(sizeof(struct node));
  new->info = x;
  new->lptr = NULL;
  new->rptr = NULL;

  if (root == NULL)
  {
    root = new;
    return root;
  }

  else if (new->info < root->info)
  {
    root->lptr = Insert(root->lptr, new->info);
  }

  else
  {
    root->rptr = Insert(root->rptr, new->info);
  }
  return root;
}

// // Delete
struct node* Delete(struct node* root , int x){
  if(root == NULL) return 0;
  
}


// Search
void Search(struct node *root, int x) {
  if (root == NULL) {
    printf("Not Found\n");
    return;
  }

  if (root->info == x) {
    printf("Found\n");
    return;
  }

  if (x < root->info) {
    Search(root->lptr, x);
  } else {
    Search(root->rptr, x);
  }
}

// Preorder
void Preorder(struct node *root)
{
  if (root == NULL)
    return;
  printf("%d - ", root->info);
  Preorder(root->lptr);
  Preorder(root->rptr);
}

// Postorder
void Postorder(struct node *root)
{
  if (root == NULL)
    return;
  Postorder(root->lptr);
  Postorder(root->rptr);
  printf("%d - ", root->info);
}

// Inorder
void Inorder(struct node *root)
{
  if (root == NULL)
    return;
  Inorder(root->lptr);
  printf("%d - ", root->info);
  Inorder(root->rptr);
}

int main()
{

  int ch;
  printf("1.Insert\n2.Delete\n3.Search\n4.Preorder\n5.Postorder\n6.Inorder\n7.Exit\n");
  while (1)
  {
    printf("\nEnter a choice : ");
    scanf("%d", &ch);

    switch (ch)
    {
      int data;

    case 1:
      printf("Enter a info for insert : ");
      scanf("%d", &data);
      root = Insert(root, data);
      break;

      // case 2:
      //   printf("Enter a info for delete: ");
      //   scanf("%d",&data);
      //   Delete(root,data);
      //   break;

    case 3:
      printf("Enter a info for Search: ");
      scanf("%d", &data);
      Search(root, data);
      break;

    case 4:
      Preorder(root);
      printf("\n");
      break;

    case 5:
      Postorder(root);
      printf("\n");
      break;

    case 6:
      Inorder(root);
      printf("\n");
      break;

    case 7:
      return 0;
    }
  }
  return 0;
}