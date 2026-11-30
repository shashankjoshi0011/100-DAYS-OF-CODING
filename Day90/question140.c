//Q140: Define a struct with enum Gender and print person's gender.

/*
Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male

*/
#include <stdio.h>
struct Person {
    char name[50];
    enum Gender {MALE=1, FEMALE, OTHER} gender;
};
int main() {
    struct Person p;
    int choice;
    printf("Enter name: "); scanf(" %49[^\n]", p.name);
    printf("1.Male 2.Female 3.Other: "); scanf("%d", &choice);
    if (choice < 1 || choice > 3) {
         printf("Invalid gender\n");
          return 0; }
    p.gender = (enum Gender)choice;
    printf("Name: %s\n", p.name);
    if (p.gender == MALE)
     printf("Gender: Male\n");
    else if (p.gender == FEMALE)
     printf("Gender: Female\n");
    else printf("Gender: Other\n");
    return 0;
}