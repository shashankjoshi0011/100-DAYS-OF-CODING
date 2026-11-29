#include<stdio.h>
#include<string.h>
struct person{
    char name[20];
    int age;
    float weight,height,marks[5],bmi;
};
int display(struct person p);
display(p1);
return 0;
/*
int main(){
    struct person p1,p2={"manoj",80,1.76,};
    printf("Enter the weight of first person\n");
    scanf("%f",&p1.weight);
    printf("Enter the height of first person\n");
    scanf("%f",&p1.height);
    
    p1.bmi=p1.weight/(p1.height*p1.height);
    p2.bmi=p2.weight/(p2.height*p2.height);
    printf("bmi of first person is  %f\n",p1.bmi);
    printf("bmi of second person is  %f\n",p2.bmi);
    printf("size of p1 is %d\n",sizeof(p1));
    printf("size of p1 is %d",sizeof(p2));
    */
    
    int diaplay( struct person p)
    {
    printf(" THE member age is %d weight is %f height is %f",p.age,p.weight,p.height)
    return 0;    
}

}
