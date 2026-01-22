#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main(){
    char str[100];
    char *start, *end;
    bool isPalindrome = true;  

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    start = str;
    end = str + strlen(str)-1;
    
    while(start<end){
        if(*start != *end){
            isPalindrome=false;
            break;
        }
        start++;
        end--;
    }
    
    if(isPalindrome == true){
        printf("Palindrome");
    }
    else{
        printf("Not palindrome");
    }
    return 0;
}