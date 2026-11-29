#include<stdio.h>
int main(){
    int a[3][3]={{10,15,11},{-1,-5,6},{4,2,7}};
    int i,j ,sum=0;
    for(i=0;i<3;i++)
    {
        sum=sum+a[i][i];
    }
    printf("Sum of trace is %d",sum);
    return 0;
}
