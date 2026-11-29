#include<stdio.h>
int main(){
    int size;
    int a[size];
    float n,sum=0;
    float avg;
    int i;
    printf("Enter the size of array");
    scanf("%d",&size);
    for(i=0;i<size;i++)
    {
        printf("enter the numbers");
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }
    avg=sum/size;
    printf("The sum is %f\n",sum);
    printf("The avg is %.2f",avg);
    return 0;
}