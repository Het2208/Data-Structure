#include<stdio.h>

int main(){

  int n;
  printf("Enter a size of stack : ");
  scanf("%d",&n);
  int s[n];
  int *top;
  
  int a;
  Printf("1 : PUSH\n2 : POP\n3 : PEEP\n4 : CHANGE\n5 : DISPLAY");

  while(1){}
    scanf("%d",a);
    switch(a){

      case 1:
        int x;
        printf("Enter a data to push in stack : ");
        scanf("%d",&x);
        PUSH(s,x,top);

      case 2:
        POP(s,top);

      case 3:
        int pos;
        printf("Enter a position to peep : ");
        scanf("%d",&pos);
        POP(s,top)

      case 4:
        int pos,x;
        printf("Enter a position for change : ");
        scanf("%d",&pos);
        printf("Enter a data you want to change : ");
        scanf("%d",&x);
        CHANGE(s,pos,x,top);

      case 5:
        return 0;

      default:
        printf("Invalid Choice");
    }
}
  return 0;
}