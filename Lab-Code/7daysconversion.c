#include<stdio.h>
int main()
{
  int days,year,week;
  printf("Enter days:\n");
  scanf("%d",&days);
  year=days/365;
  week = (days%365) / 7;
  int remian_day = (days%365) % 7;

  printf("%d" " year," "%d" " weeks," "%d" " days" ,year,week,remian_day);

}