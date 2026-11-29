#include<stdio.h>
struct subject
{
    int subject_code;
    char subject_name;
    int marks;
};
struct student
{
    int roll;
    int total_marks;
    float average;
    float percentage;
    char name[20];
    struct subject sub[5];
};
int main()
{
    struct student s[100];
    int n;
    printf("Enter the number of student whose detail is to be filled\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("Enter the name of student \n");
        scanf("%s",&s[i].name);
        printf("Enter the student roll number \n");
        scanf("%d",&s[i].roll);
        for(int j=0;j<5;j++)
        {
        printf("Subject %d\n",j+1);
        printf("Enter subject code\n ");
        scanf("%d",&s[i].sub[j].subject_code);
        printf("Enter the name of subject\n");
        scanf("%s",&s[i].sub[j].subject_code);
        printf("Enter the marks\n ");
        scanf("%d",&s[i].sub[j].marks);
        s[i].total_marks=s[i].total_marks+s[i].sub[j].marks;
        }
        
        s[i].average=s[i].total_marks/5.0;
        s[i].percentage=s[i].total_marks/500.0*100;
    }
    for(int i=0;i<n;i++)
    {
        printf("Student %d  percentage and average\n",i+1);
        printf("Percentage : %f\n",s[i].percentage);
        printf("Average : %f",s[i].average);
    }
    return 0;
}
