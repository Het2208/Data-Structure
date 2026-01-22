#include<stdio.h>
#include<stdlib.h>
int main(){
    int *i=(int *)calloc(1,sizeof(int));
    float *f=(float *)calloc(1,sizeof(float));
    char *c=(char *)calloc(1,sizeof(char));

    printf("Enter Integer value\n");
    scanf("%d",i);
    printf("Enter Float value\n");
    scanf("%f",f);

    getchar();
    printf("Enter Character value\n");
    scanf("%c",c);

    printf("integer value: %d\n",*i);
    printf("Float value: %f\n",*f);
    printf("Character value: %c\n",*c);

    free(i);
    free(f);
    free(c);

    return 0;
}