#include <stdio.h>

int main() {
    int n;
    printf("Enter size of first array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int m;
    printf("Enter size of second array: ");
    scanf("%d", &m);

    int brr[m];

    printf("Enter %d elements:\n", m);
    for (int i = 0; i < m; i++) {
        scanf("%d", &brr[i]);
    }
    
    int p=n+m;
    int crr[p];

    for(int i=0;i<n;i++){
        crr[i]=arr[i];
    }

    for(int i=0;i<m;i++){
        crr[n+i]=brr[i];
    }

    printf("After merge:");
    for (int i = 0; i < p; i++) {
        printf("%d ", crr[i]);
    }
    return 0;
}