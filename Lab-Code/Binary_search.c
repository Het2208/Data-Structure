#include <stdio.h>

int main() {
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements in sorted manner:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int num;
    printf("Enter a number for search : ");
    scanf("%d",&num);

    int low = 0;
    int high = n-1;

    int count=0;
    while(low<=high){
        int mid = (high+low)/2;
        if(num<arr[mid]){
            high=mid-1;
            
        }
        else if(num == arr[mid]){
            printf("%d element is found at position : %d",num,mid);
            count++;
            break;
        }
        else{
            low=mid+1;
        }
    }

    if(count==0){
        printf("not found");
    }
    return 0;
}