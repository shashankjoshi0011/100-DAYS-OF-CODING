#include<stdio.h>
int main(){
   int x=2-3*4+5/2*3-1;
   int y =5%2-4+7*2%1+6-3;
   int z=2-3*(4+5)/2*3-1;
   int a=5%2-((4+7*2%1)+6)-3;
    printf("%d\n",x);
    printf("%d\n",y);
    printf("%d\n",z);
    printf("%d",a);
    return 0;
}