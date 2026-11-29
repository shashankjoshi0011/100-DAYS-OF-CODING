#include<stdio.h>
int main(){
    int n;
    printf("Enter the size array");
    scanf("%d",&n);
    int a[n+1];
    printf("Enter the element of array");
    for(int i=0;i<n;i++)
    scanf("%d",&a[i]);
    for(int i=0;i<n;i++)
    printf("%d\t",a[i]);
    int pos,element;
    printf("\nEnter the position of array where element to be inserted\n");
    scanf("%d",&pos);
    printf("Enter the element to be inserted\n");
    scanf("%d",&element);
    for(int i=n;i>=pos;i--)
    {
        a[i]=a[i-1];
    }
    a[pos-1]=element;
    for(int i=0;i<n+1;i++)
    printf("%d\t",a[i]);
    return 0;
}