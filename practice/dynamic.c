#include<stdio.h>
#include<stdlib.h>
int main(){
    int n,*p,sum=0;
    printf("Enter the value of n\n");
    scanf("%d",&n);
    p=(int*)malloc(n*sizeof(int));
    printf("Enter the value in address that point to\n ");
    for(int i=0;i<n;i++)
    {
    scanf("%d",p+i);
    sum+=*(p+i);
    }
    printf("The sum is %d\n",sum);
    for(int i=0;i<n;i++)
    printf("%d\t",p[i]);
    return 0;
}