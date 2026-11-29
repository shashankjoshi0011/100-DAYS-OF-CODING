#include<stdio.h>
int main(){
    int a,b,c,d;
    printf("Enter the column of matrix 1\n");
    scanf("%d",&a);
    printf("Enter the row of matrix 1\n");
    scanf("%d",&b);
    int arr[a][b];
    printf("Enter the elment of matrix 1\n");
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)
        scanf("%d",&arr[i][j]);
    }
    printf("Matrix 1 is\n ");
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++){
        printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }
    printf("Enter the column of matrix 2\n");
    scanf("%d",&c);
    printf("Enter the row of matrix 22\n");
    scanf("%d",&d);
    printf("Enter the element of matrix 2");
    int arr1[c][d];
    for(int i=0;i<c;i++)
    {
        for(int j=0;j<d;j++)
        scanf("%d",&arr1[i][j]);
    }
    printf("Matrix 2 is \n");
    for(int i=0;i<c;i++)
    {
        for(int j=0;j<d;j++){
        printf("%d\t",arr1[i][j]);
        }
        printf("\n");
    }
    if(b==c)
    {
        a=d;
        int product[a][d];
        for(int i=0;i<a;i++)
        {
            for(int j=0;j<d;j++)
            {
            product[i][j]=0;
            for(int k=0;k<a;k++)
            product[i][j]=product[i][j]+(arr[i][k]*arr1[k][j]);
            }
        }
    
    printf("The product of 2 matrix is \n");
    for(int i=0;i<b;i++)
    {
        for(int j=0;j<c;j++){
        printf("%d\t",product[i][j]);
        }
        printf("\n");
    }
}
else
printf("Multiplication cannoit be done");
    return 0;
}  
