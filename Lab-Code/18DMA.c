#include<stdio.h>
#include<stdlib.h>

int main(){
  int *i=calloc(1,sizeof(int));
  char *c=calloc(1,sizeof(char));
  float *f=calloc(1,sizeof(float));

  printf("Enter Integer value:");
  scanf("%d",i);
  printf("Enter Character value:");
  scanf("%s",c);
  printf("Enter Float value:");
  scanf("%f",f);

  printf("%d\n",*i);
  printf("%c\n",*c);
  printf("%f\n",*f);

  free(i);
  free(c);
  free(f);

  return 0;
}