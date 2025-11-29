#include <stdio.h>
#include <stdlib.h>

int main(){
    int m,n,p;
    int i,j,k;
    
    printf("\nEnter rows and columns of matrix A: ");
    scanf("%d %d", &m,&n);
    printf("\nEnter columns of matrix B: ");
    scanf("%d", &p);
    int **A = malloc(m * sizeof(int*));
    for(i=0;i<m;i++)
        A[i] = malloc(n * sizeof(int));
    int **B = malloc(n * sizeof(int*));
    for(i=0;i<n;i++)
        B[i] = malloc(p * sizeof(int));
    int **C = malloc(m * sizeof(int*));
    for(i=0;i<m;i++)
        C[i] = malloc(p * sizeof(int));
    
    printf("\nEnter elements for matrix A:\n");
    for(i=0;i<m;i++)
        for(j=0;j<n;j++)
            scanf("%d", &A[i][j]);
    
    printf("\nEnter elements for matrix B:\n");
    for(i=0;i<n;i++)
        for(j=0;j<p;j++)
            scanf("%d", &B[i][j]);
    
    for(i=0;i<m;i++){
        for(j=0;j<p;j++){
            C[i][j] = 0;
            for(k=0;k<n;k++)
                C[i][j] += A[i][k] * B[k][j];
        }
    }
    printf("\nResulting matrix (C):\n");
    for(i=0;i<m;i++){
        for(j=0;j<p;j++)
            printf("%d ", C[i][j]);
        printf("\n");
    }
    for(i=0;i<m;i++) free(A[i]);
    free(A);
    for(i=0;i<n;i++) free(B[i]);
    free(B);
    for(i=0;i<m;i++) free(C[i]);
    free(C);
    
    return 0;
}

