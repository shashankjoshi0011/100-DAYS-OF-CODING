#include<stdio.h>
int swap(int *x , int *y);
int main(){
    int n;
    printf("Enter the size of array");
    scanf("%d",&n);
    int a[n];
    printf("Enter the element of array");
    for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++)
    printf("%d\t",a[i]);
    for(int outer_itr=0;outer_itr<(n-1);outer_itr++)
    {
        for(int inner_itr=0;inner_itr<(n-outer_itr-1);inner_itr++)
        if(a[inner_itr]>a[inner_itr+1])
        swap(&a[inner_itr],&a[inner_itr+1]);
    }
    printf("\nArray after sorting\n");
    for(int i=0;i<n;i++)
    printf("%d\t",a[i]);
    return 0;
}
swap(int *x ,int *y){
int tem=*x;
*x=*y;
*y=tem;
return(0);
}