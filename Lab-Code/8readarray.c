#include<stdio.h>
int main()
{
  int arr[100],n;
  printf("Enter size of arr:\n");
  scanf("%d",&n);
  for(int i=0;i<n;i++)
  {
    scanf("%d",&arr[i]);
  }
  printf("Number in array are:");
  for(int i=0;i<n;i++)
  {
    printf("%d ",arr[i]);
  }
  return 0;
}
