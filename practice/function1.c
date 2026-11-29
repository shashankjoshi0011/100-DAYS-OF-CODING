#include <stdio.h>
int main(){
    int m,n,p,q; 
    
    /*
    printf("enter the order of first and second matrix");
    scanf("%d %d %d %d",&m,&n,&p,&q);
    */

    printf("Enter Columns of First Matrix ");
    scanf("%d",&m);
    printf("Enter Rows of First Matrix ");
    scanf("%d",&n);
    

    int ar1[m][n];
    printf("Enter first matrix element ");
    for(int i = 0 ;i < m;i++){
        for(int j = 0;j<n;j++)
        scanf("%d",&ar1[i][j]);
    }
    
    printf("\nThe First Matrix is:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d\t", ar1[i][j]); 
        }
        printf("\n"); 
    }


    printf("Enter Columns of Second Matrix ");
    scanf("%d",&p);
    printf("Enter Rows of Second Matrix ");
    scanf("%d",&q);

    int ar2[p][q];
    printf("Enter second matrix element ");
    for(int i = 0 ;i < p;i++){
        for(int j = 0;j<q;j++)
        scanf("%d",&ar2[i][j]);
    }

    printf("\nThe Second matrix is:\n");
    for (int i = 0; i < p; i++) {
        for (int j = 0; j < q; j++) {
                printf("%d\t", ar2[i][j]); 
        }
            printf("\n"); 
    }

    if(n == p)
    {
        int m = p;
        int product[m][q];
        for(int i = 0 ; i < n ; i++){
            for(int j = 0; j < p ; j++){
                 product[i][j] = 0;
                for(int k = 0 ; k < m;k++){
                    product[i][j] = (product[i][j])+( ar1[i][k] * ar2[k][j]);
                }
            }
        }

    printf("The Product of two Matrix \n");
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < p; j++) {
        printf("%d\t", product[i][j]);
        }
    printf("\n");
    }
    
    
    }
else 
printf("Not possible matrix multiplication \n");     
    return 0;
}