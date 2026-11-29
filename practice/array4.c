#include<stdio.h>
int main(){
    int a[4][3]={{10,15,11},{-1,-5,6},{4,2,7},{15,23,41}};
    int b[4][3]={{10,15,11},{-1,-5,6},{4,2,7},{15,23,41}};
    int i,j ,x,y;
    int sum=0;
    for(i=0;i<4;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%3d",a[i][j]+b[i][j]);
        }
        printf("\n");
    }
    return 0;
}