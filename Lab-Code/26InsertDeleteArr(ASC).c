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

  int ins;
  printf("Enter element to insert in array:");
  scanf("%d",&ins);

  arr[n] = ins;
  n++;


  printf("Array after Inserting:\n");
  for(int i=0;i<n;i++){
    printf("%d ",arr[i]);
  }

  int del,count=0;
  printf("\nEnter a element to delete:");
  scanf("%d",&del);

  for(int i = 0; i < n; i++) {
    if(arr[i] == del) {
        for(int j = i; j < n - 1; j++) {
            arr[j] = arr[j+1];
        }
        n--;
        i--;
    }
} 

  if(count == 0){
    printf("Element is not found\n");
    return 0;
  }

  printf("Array after delete :\n");
  for(int i=0;i<n;i++){
    printf("%d ",arr[i]);
  }

  for(int i = 0; i < n - 1; i++) {
    for(int j = 0; j < n - i - 1; j++) {
        if(arr[j] > arr[j+1]) {
            int temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
        }
    }
}

  printf("\nSorted array:");
  for(int i=0;i<n;i++){
    printf("%d ",arr[i]);
  }

  return 0;
}