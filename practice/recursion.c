#include<stdio.h>
int factorial(int n);
int main(){
    int number,result;
    printf("Enter the number");
    scanf("%d",&number);
    result=factorial(number);
    printf("The factorial is %d",result);
    return 0;
}
 int factorial(int n){
    if(n==0)
    return(1);
    else
     return n*factorial(n-1);
}