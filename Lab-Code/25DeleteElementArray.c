#include<stdio.h>

int main(){
  int n;
  printf("Enter a size of array:");
  scanf("%d",&n);
  int arr[n];
  printf("Enter a element of array : \n");
  for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
  }
  int pos;
  printf("Enter a position to delete element:");
  scanf("%d",&pos);
  if(pos<1 || pos>n) {
    printf("Invalid position");
  }
  else
  {
  for(int i=pos-1;i<n-1;i++){
      arr[i]=arr[i+1];
      n--;
  }
  
  }
  for(int i=0;i<n;i++){
    printf("%d ",arr[i]);
  }
  return 0;
}