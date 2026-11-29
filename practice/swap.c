#include<stdio.h>
int swap(int *x, int *y);
int main(){
    int a=10 ,b=100;
    printf("Before swap ");
    printf("a=%d , b=%d\n",a,b);
    swap(&a,&b);
    printf("After swap ");
    printf("a= %d , b=%d",a,b);
    return 0;
}
int swap(int *x ,int *y)
{
printf("x= %d ,y= %d\n",*x,*y);
int tem=*x;
*x=*y;
*y=tem;
printf("x=%d ,y=%d\n",*x,*y);
return(0);
}