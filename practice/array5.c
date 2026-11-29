#include<stdio.h>
int main(){
    int a[4][3]={{10,15,11},{-1,-5,6},{4,2,7},{4,2,7}};
    
    for(int i=0;i<4;i++)
    {
        int sum=0;
        for(int j=0;j<3;j++)
        {
            sum=sum+a[i][j];
        }
        printf("Sum of row is %d = %d\n",i+1,sum);
    }
    for(int j=0;j<3;j++)
    {
        int sum=0;
        for( int i=0;i<4;i++)
        {
            sum=sum+a[i][j];
        }
        printf("sum of columns is %d = %d\n",j+1,sum);
    }
    return 0;
}
