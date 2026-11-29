#include<stdio.h>
int swap(int *x , int *y);
int main(){
    int n;
    int i;
    printf("Enter the size of array");
    scanf("%d",&n);

    int a[n];
    printf("enter the numbers");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
    printf("%d\t",a[i]);
    }
    int inner_itr;
    for(int outer_itr=0;outer_itr<n-1;outer_itr++){

     for( inner_itr=0;inner_itr<(n-outer_itr-1);inner_itr++)
     {
        if(a[inner_itr]>a[inner_itr+1]){
        swap(&a[inner_itr],&a[inner_itr+1]);
        }
     }
    }
    printf("\nArray after sorting\n");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    } 
    
        return 0;
}
int swap(int *x , int *y){
    int tem=*x;
*x=*y;
*y=tem;
return(0);
}
