//Linear Search in a Sorted or Unsorted Array


#include <stdio.h>
int main(){
    int a  ;
    printf("Size of Array ");
    scanf("%d",&a);
    
    int f[a];
    printf("Enter Elements of Array ");
    for( int i = 0 ;i < a;i++){
        scanf("%d",&f[i]);

    }
	
		int z;
		printf("Element want to find - ");
        scanf("%d",&z);
        
for( int i = 0 ;i < a;i++){
	if(f[i] == z)
	{
		printf("Found at index %d",i);
		return 0;
	}
}
	printf("-1\n");
    return 0;
}
