#include<stdio.h>
#include<stdlib.h>
int main(){
    int i,j,temp, n,*a;
    printf("Enter the value of n\n");
    scanf("%d",&n);
    a=(int*)malloc(n*sizeof(int));
    printf("Enter the value in address that point to\n ");
    
    for( i=0;i<n;i++)
    {
    scanf("%d",&a[i]);
    }


     for(i=0;i<n-1;i++)
     {
        for(j=i+1;j<n;j++)
        {
            if(a[i]>a[j])
            {
              temp=a[i];
              a[i]=a[j];
              a[j]=temp;
            }
        }
     }
     printf("After ascending order");
    for(int i=0;i<n;i++)
    printf("%d\n",a[i]);
    return 0;
}