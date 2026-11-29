#include<stdio.h>
#include<math.h>
int addnumbers(int a ,int b);
int multiply(int a , int b);
float divide(int a , int b);
int remaind(int a , int b);
int main(){
    int n1,n2,sum,mult,rem;
    float d;
    printf("Enter two number");
    scanf("%d%d",&n1,&n2);
    sum=addnumbers(n1,n2);
    printf("The sum is %d\n",sum);
    mult=multiply(n1,n2);
    printf("the product id %d\n",mult);
    d=divide(n1,n2);
    printf("The division of two number is %f\n",d);
    rem=remaind(n1,n2);
    printf("The remainder of two number is %d",rem);
    return 0;
}
int addnumbers(int a , int b){
    int result;
    result=a+b;
    return result;
}
int multiply(int a , int b){
    int result;
    result=a*b;
    return result;
}
float divide(int a , int b){
    float result;
    result=(float)a/b;
    return result;
}
int remaind(int a , int b){
    int result;
    result=(a%b);
    return result;
}