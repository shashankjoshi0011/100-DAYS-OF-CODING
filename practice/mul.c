#include<stdio.h>
int main(){
    int a,b,c,d;
    printf("Enter column of first matrix\n");
    scanf("%d",&a);
    printf("Enter the row of first maatrix\n");
    scanf("%d",&b);

    int ar1[a][b];
    printf("Enter the element of matrix 1");
    for(int i=0;i<a;i++)
        for(int j=0;j<b;j++)
        scanf("%d",&ar1[i][j]);
    
        printf("\nFirst matrix is\n ");
        for(int i=0;i<a;i++)
        {
            for(int j=0;j<b;j++)
            {
            printf("%d\t",ar1[i][j]);
            }
            printf("\n");
        }

        printf("Enter column of second matrix\n");
        scanf("%d",&c);
        printf("Enter the row of second maatrix\n");
        scanf("%d",&d);

        int ar2[c][d];
        printf("Enter the elment of second matrix");
        for(int i=0;i<c;i++)
        for(int j=0;j<d;j++)
        scanf("%d",&ar2[i][j]);

        printf("Second matrix is \n");
        for(int i=0;i<c;i++)
        {
            for(int j=0;j<d;j++)
            {
                printf("%d\t",ar2[i][j]);
            }
            printf("\n");
        }
        if(b==c)
        {
            a=d;
            int product[a][d];
            for(int i=0;i<a;i++){
                for(int j=0;j<d;j++)
                {
                    product[i][j]=0;
                    for(int k=0;k<a;k++){
                        product[i][j]=product[i][j]+(ar1[i][k]*ar2[k][j]);
                    }
                }
            }
        
        printf("The produc of two matrix is \n");
        for(int i=0;i<b;i++){
            for(int j=0;j<c;j++){
                printf("%d\t", product[i][j]);
            }
            printf("\n");
        }
    }
    else
    printf("multiplication cannot be done");
        return 0;
}
