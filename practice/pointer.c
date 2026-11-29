#include<stdio.h>
int main(){
int a=10;
int *b=&a;
printf("Value of a is %d\n",a);
printf("Address of a is %d\n",&a);
printf("Address of a is %d\n",b);
printf("Value of a is %d\n",*b);
return 0;
}