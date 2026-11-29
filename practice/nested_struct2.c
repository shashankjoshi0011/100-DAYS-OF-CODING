#include<stdio.h>
struct address{
    char street[20],city[20];
    int pincode,house_no;
};
struct employee{
    char employee_name[20];
    int id;
    float salary;
    struct address add;
};

int main(){
    struct employee e[100];
    int n;
    
    printf("Enter the number of employee whose is detail is to filled\n");
    scanf("%d",&n);
    
    for(int i=0;i<n;i++)
    {
    printf("Enter the name of employee\n");
    scanf("%s",e[i].employee_name);

    printf("Enter the employee id\n");
    scanf("%d",&e[i].id);

    printf("Enter the salary\n");
    scanf("%f",&e[i].salary);

    printf("Enter the address detail ask below\n");

    printf("Enter the house no\n");
    scanf("%d",&e[i].add.house_no);

    printf("Enter the street\n");
    scanf("%s",e[i].add.street);

    printf("Enter the city\n");
    scanf("%s",&e[i].add.city);

    printf("Enter the pincode\n");
    scanf("%d",&e[i].add.pincode);
    }

    for(int i=0;i<n;i++)
    {
    printf("The detail of %d employee is as follow\n",i+1);
    printf("Name :  %s\n",e[i].employee_name);
    printf("ID : %d\n",e[i].id); 
    printf("Salary : %f\n",e[i].salary);
    printf("House number : %d\n",e[i].add.house_no);
    printf("Street : %s\n",e[i].add.street);
    printf("City : %s\n",e[i].add.city);
    printf("Pincode : %d\n",e[i].add.pincode);
    }
    return 0;

}