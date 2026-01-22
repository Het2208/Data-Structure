#include<stdio.h>

int main(){
  int r,c;
  printf("Enter a number of row in 1st matrix:");
  scanf("%d",&r);
  printf("Enter a number of column in 1st matrix:");
  scanf("%d",&c);
  int arr[r][c];
  printf("Enter a element of 1st matrix:\n");
  for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
      scanf("%d",&arr[i][j]);
    }
  }

  int r2,c2;
  printf("Enter a number of row in 2nd matrix:");
  scanf("%d",&r2);
  printf("Enter a number of column in 2nd matrix:");
  scanf("%d",&c2);
  int arr2[r2][c2];
  printf("Enter a element in of 2nd matrix:\n");
  for(int i=0;i<r2;i++){
    for(int j=0;j<c2;j++){
      scanf("%d",&arr2[i][j]);
    }
  }

  if (r != r2 && c != c2) return 0;

  int addarr[10][10];
  for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
      addarr[i][j]=arr[i][j]+arr2[i][j];
    }
  }

  for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
      printf("%d ",addarr[i][j]);
    }
    printf("\n");
  }
  
  return 0;

}