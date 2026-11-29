#include<stdio.h>
int fibonocii(int n);
int main(){
    int number,result;
    printf("Enter the number");
    scanf("%d",&number);
    result=fibonocii(number);
    printf("The fibonocii is %d",result);
    for(int i=0;i<number;i++)
    {
        printf("\n%d",fibonocii(i));

    }
    return 0;
}
 int fibonocii(int n){
    if(n==0)
    return(0);
    else if(n==1)
    return(1);
    else
     return fibonocii(n-1)+fibonocii(n-2);
}