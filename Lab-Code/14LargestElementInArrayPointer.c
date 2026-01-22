#include<stdio.h>
#include<stdlib.h>
int main(){
  int n,i;
  printf("Enter size of array:");
  scanf("%d",&n);

  int *array=(int *)calloc(n,sizeof(int));

  printf("Enter element of array:\n");

  for(i=0;i<n;i++){
    scanf("%d",(array+i));
  }
  int largest = *array;
  for(i=0;i<n;i++){
    if(*(array+i)>largest){
      largest = *(array+i);
    }
  }
  printf("Largest Element:%d",largest);
  return 0;
}