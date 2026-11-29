#include<stdio.h>
#include<stdlib.h>
int main (){
    int num,a,b;
    printf("Enter the value of a and b");
    scanf("%d%d",&a,&b);
    FILE *fptr;
    fptr=fopen("UPES.txt","w");
    if(fptr==NULL)
    {
        printf("Erroe");
    }
    fprintf(fptr,"SUM is %d",a+b);
     return 0;


}