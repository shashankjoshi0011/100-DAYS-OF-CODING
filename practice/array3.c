#include<stdio.h>
int main(){
    int row,col,i,j;
    int m,n;
    printf("Enter the row of array");
    scanf("%d\n",&row);
    printf("Enter the column of array");
    scanf("%d\n",&col);
    int a[row][col];
    for(i=0;i<row;i++){
    for(j=0;j<col;j++)
    {
        printf("Enter the colunms");
        scanf("%d",&a[i][j]);
    }
}
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("%3d",a[i][j]);
        }
        printf("\n");
    }

        return 0;
}