#include <stdio.h>

int main() {
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    int temp=0;
    while(n!=0){
        int reminder = n%10;
        temp = temp * 10 + reminder;
        n = n/10;
    }
    printf("Reversed Number : %d",temp);
    return 0;
}