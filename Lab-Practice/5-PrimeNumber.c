#include <stdio.h>
#include <stdbool.h>
int main() {
    int num;
    printf("Enter a number to check prime number : ");
    scanf("%d",&num);
    bool isprime=true;
    if(num == 0 || num==1) isprime = false;
    else{
        for(int i=2;i<=num/2;i++){
            if(num%i==0){
                isprime = false;
                break;
            } 
        }
    }
    if(isprime == true) printf("Prime");
    else printf("not Prime");
    return 0;
}


    
    
    
   
  
   

     
