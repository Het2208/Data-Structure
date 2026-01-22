#include<stdio.h>
#include<stdlib.h>
int main(){
  int n,i,sum=0;
  printf("Enter size of array:\n");
  scanf("%d",&n);

  int *array=(int *)malloc(n*sizeof(int));

  printf("Enter Element of array:\n");
  for(i=0;i<n;i++){
      scanf("%d",(array+i));
      sum=sum+*(array+i);
  }
 
  printf("%d",sum);
  return 0;
}