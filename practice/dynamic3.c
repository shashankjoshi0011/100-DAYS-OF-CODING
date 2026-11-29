#include<stdio.h>
#include<stdlib.h>
int main(){
    int n,*ptr;
    printf("Enter the value of n\n");
    scanf("%d",&n);
    ptr=(int*)malloc(n*sizeof(int));
    for(int i=0; i<n;i++)
    {
        printf("Address of %d th value is %d \n",i,ptr+i);
        }
        return 0;
}