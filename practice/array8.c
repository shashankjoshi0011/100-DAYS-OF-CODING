#include<stdio.h>
#include<string.h>
int main(){
    char firstname[9]="Shashank";
    char surname[6]="Joshi";
    strcat(firstname,surname);
    printf("%s\n",firstname);
    char college[]="upes";
    printf("%d",strlen(college));
    return 0;
}