#include<stdio.h>
#include<string.h>
struct student{
    char name[5];
    int roll;
    float marks[5];
};(struct student *p)
{  
return((p->marks[0]+p->marks[1]+p->marks[2]+p->marks[3]+p->marks[4])/5);
}
float average(struct student *p);
int main(){
    struct student *a,s1={"sonu",1,{90,80,70,60,50}};
    a=&s1;
    float avg=average(a);
    printf("Average of student marks is %f",avg);
    return 0;
}
float average