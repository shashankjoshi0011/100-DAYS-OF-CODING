#include <stdio.h>
 struct person
{
    char name[20];
    int age;
    float weight,height;
    float BMI;
} ;

float BMI(float a,float b){
    
    return  a/(b*b);
}

int display(struct person p);


int main(){
  
    struct person p1={"Shiram",50,6,1.5};
    
    display(p1);
    return 0;
}
int display(struct person p)
{
    printf("The memeber is Age %d, Weight %f , Height = %f ",p.age,p.weight,p.height);
    return 0;
};