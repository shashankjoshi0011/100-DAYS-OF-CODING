#include<stdio.h>
#include<string.h>
struct person{
    int age;
    float weight,height;
};
float bmifunc(struct person *q);    //declaratoion;
int main(){
    struct person p[4],*ptr;
    ptr=p;
    for(int i=0;i<4;i++)
    {
    printf("Enter the detail of %d person\n",i+1);
    printf("Enter the age  of person\n");
    scanf("%d",&ptr->age);
    printf("Enter the weight of person\n");
    scanf("%f",&ptr->weight);
    printf("Enter the height of person\n");
    scanf("%f",&ptr->height);
    ptr++;
    }
    ptr=p;
    float z;
    for(int i=0;i<4;i++){
     z=bmifunc(ptr);
    printf("The bmi of the person %d is %f\n",i+1,z);
    ptr++;
    }
     return 0;
}
float bmifunc(struct person *q)
   {
return(q->weight/(q->height*q->height));
   }