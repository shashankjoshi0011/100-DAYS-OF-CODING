#include<stdio.h>
#include<string.h>
struct person
{
    int age;
    float weight ,height;
};
float bmi(struct person *p);
int main(){
    struct person *personptr,person1;
    personptr=&person1;
    printf("Addresss of structure = %d\n",personptr);
   printf("Enter age\n");
   scanf("%d",&personptr->age);
   printf("Enter the weight\n");
   scanf("%f",&personptr -> weight);
   printf("Enter height\n");
   scanf("%f",&personptr -> height);
   float z=bmi(personptr);
   printf("%f",z);
    return 0;
}
float bmi(struct person *p){
return(p->weight/(p->height*p->height));
}