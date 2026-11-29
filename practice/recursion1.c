#include<stdio.h>
int sum(int n);
int main(){
    int number,result;
    printf("Enter the number till which you want sum");
    scanf("%d",&number);
    result=sum(number);
    printf("The sum is %d",result);
    return 0;
}
 int sum(int n){
    if(n==0)
    return(0);
    else
    
     return n+sum(n-1);
}