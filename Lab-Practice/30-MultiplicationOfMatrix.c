#include<stdio.h>

int main(){
    //ROW AND COLUMN OF 1ST MATRIX
    int m,n;
    printf("Enter number of row of first matrix:");
    scanf("%d",&m);
    printf("Enter number of column of first matrix:");
    scanf("%d",&n);
    int a[m][n];
    //ELEMENT OF 1ST MATRIX
    printf("Enter a element of 1st matrix:\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }

    //ROW AND COLUMN OF 2ST MATRIX
    int p,q;
    printf("Enter number of row of second matrix:");
    scanf("%d",&p);
    printf("Enter number of column of second matrix:");
    scanf("%d",&q);
    int b[p][q];
    //ELEMENT OF 1ST MATRIX
    printf("Enter a element of 2st matrix:\n");
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            scanf("%d",&b[i][j]);
        }
    }
    int result[m][q];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++) {
            result[i][j] = 0;
        }
    }

    //Multiplication
    if(n!=p){
        printf("Multiplication of this matrix is not possible!");
    }
    else{
        
        for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
                for(int k=0;k<n;k++){
                    result[i][j]+=a[i][k]*b[k][j];
                }
            }
        }
        printf("Resultant matrix:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++) {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
    }
    
    return 0;
}