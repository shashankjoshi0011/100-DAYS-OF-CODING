#include<stdio.h>
#include<stdlib.h>
int main(){
    int *p,n,sum=0;
    printf("Enter the value of n\n");
    scanf("%d",&n);
    p=(int*)calloc(n,sizeof(int));
    printf("the default values are intialised are \n");
    for(int i=0;i<n;i++)
    {
        printf("The value of %d is %d\n",i,p[i]);
        printf("The allocated address of location %d is %d\n",i,p+i);
    }
    printf("Enter the value\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",p+i);
        sum+=*(p+i);
    }
    printf("Sum = %d\n",sum);
    return 0;
}