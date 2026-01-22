#include<stdio.h>
int main()
{
  float num,sum,average;
  printf("Enter number:\n");
  scanf("%f",&num);
  sum = num*(num+1)/2;
  average = sum/num;
  printf("Average of first %.0f number = %.2f",num,average);
  return 0;
}