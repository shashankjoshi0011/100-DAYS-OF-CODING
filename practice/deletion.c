#include<stdio.h>
int main(){
    int n;
    printf("Enter the size array");
    scanf("%d",&n);
    int a[n];
    printf("Enter the element of array");
    for(int i=0;i<n;i++)
    scanf("%d",&a[i]);
    for(int i=0;i<n;i++)
    printf("%d\t",a[i]);
    int pos,element;
    printf("\nEnter the position of array where element to be deleted\n");
    scanf("%d",&pos);
    for (int i = pos; i < n ; i++)
    {
        a[i-1] = a[i];
    }

    n--;

    printf("Array after deletion\n");
    for(int i=0;i<n;i++)
    printf("%d\t",a[i]);
    return 0;
}