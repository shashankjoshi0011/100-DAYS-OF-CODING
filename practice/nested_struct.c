#include<stdio.h>
struct date{
    int dd,mm,yyyy;
};
struct student{
    int roll;
    char name[20];
    struct date dob;
    
};

int main(){
    struct student s[100];
    
    
    int n;
    
    printf("Enter the number of student  whose is detail is to filled\n");
    scanf("%d",&n);
    
    for(int i=0;i<n;i++)
    {
    printf("Enter the name of student %d\n",i+1);
    scanf("%s",s[i].name);

    printf("Enter the roll number\n");
    scanf("%d",&s[i].roll);

    printf("Enter the day of month");
    scanf("%d",&s[i].dob.dd);
    
    printf("Enter the month");
    scanf("%d",&s[i].dob.mm);
    
    printf("Enter the year");
    scanf("%d",&s[i].dob.yyyy);
    }
    for(int i=0;i<n;i++)
    {
    printf("The detail of %d student is as follow\n",i+1);
    printf("Name :  %s\n",s[i].name);
    printf("roll number : %d\n",s[i].roll); 
    printf("Date of birth is %d/%d/%d\n",s[i].dob.dd,s[i].dob.mm,s[i].dob.yyyy);
    }
    return 0;

}