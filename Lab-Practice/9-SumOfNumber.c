#include <stdio.h>

int main() {
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    int sum,avg,reminder,temp;
    int count=0;
    
    while(n!=0){
        reminder=n%10;   
        temp = reminder;
        sum = sum + temp;
        n = n/10;
        count++;
    }
    printf("Sum : %d\n",sum);
    avg=sum/count;
    printf("Average : %d",avg);
    return 0;
}

//sum=n(n+1)/n;
//avg=sum/n;