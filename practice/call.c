
#include<stdio.h>
int test(int *x);
int main(){
int a=10;
test(&a);//call by refference
printf("a= %d",a);
return 0;
}
int test(int *x){
    *x=50;
    return(0);
}