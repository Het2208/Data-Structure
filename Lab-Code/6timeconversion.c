#include<stdio.h>
int main()
{
  int hour,minute,second;
  printf("Enter second:\n");
  scanf("%d",&second);
  hour = second / 3600;
  minute = (second%3600)/60;
  second = second%60;

  printf("%02d:%02d:%02d\n",hour,minute,second);
}