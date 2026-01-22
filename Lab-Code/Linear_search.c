#include <stdio.h>

int main() {
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int num;
    printf("Enter a number for search : ");
    scanf("%d",&num);

    int count=0;
    for(int i=0 ;i<n ;i++){
        if(arr[i]==num){
            printf("%d element is found at position : %d",num,i);
            count++;
        }
    }

    if(count==0){
        printf("element not found");
    }
    return 0;
}