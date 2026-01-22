#include <stdio.h>

int main() {
    int m;
    printf("Enter row of first matrix: ");
    scanf("%d", &m);
    int n;
    printf("Enter column of first matrix: ");
    scanf("%d", &n);

    int a[m][n];

    printf("Enter elements:\n");
    for (int i=0; i<m; i++) {
        for(int j=0;j<n;j++)
        scanf("%d", &a[i][j]);
    }

    int p;
    printf("Enter row of second matrix: ");
    scanf("%d", &p);
    int q;
    printf("Enter column of second matrix: ");
    scanf("%d", &q);

    if(m != p || n != q) {
        printf("Additon cannot be perform");
        return 0;
    }

    int b[p][q];

    printf("Enter elements:\n");
    for (int i=0; i<p; i++) {
        for(int j=0;j<q;j++)
        scanf("%d", &b[i][j]);
    }

    int c[m][n];
    
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            c[i][j]=a[i][j]+b[i][j];
        }
    }

    printf("Matrix after addition:\n");
    for (int i = 0; i < m; i++) {
        for(int j=0; j < n ; j++){
        printf("%d ", c[i][j]);
        }
        printf("\n");
    }
    return 0;
}