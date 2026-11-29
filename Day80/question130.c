//Q130: Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.

/*
Sample Test Cases:
Input 1:
Student 1 → Name: Asha, Roll: 101, Marks: 85; Student 2 → Name: Ravi, Roll: 102, Marks: 92
Output 1:
Name: Asha | Roll: 101 | Marks: 85
Name: Ravi | Roll: 102 | Marks: 92

*/
#include <stdio.h>

int main() {
    FILE *fp;
    char name[50];
    int n, i, roll;
    float marks;
    printf("How many students? "); scanf("%d", &n);
    if (n < 1) return 0;
    fp = fopen("students130.txt", "w");
    if (fp == NULL) return 1;
    for (i = 0; i < n; i++) {
        printf("Enter name (one word), roll, marks: ");
        scanf("%49s %d %f", name, &roll, &marks);
        fprintf(fp, "%s %d %.2f\n", name, roll, marks);
    }
    fclose(fp);
    fp = fopen("students130.txt", "r");
    if (fp == NULL) return 1;
    printf("Saved student records:\n");
    while (fscanf(fp, "%49s %d %f", name, &roll, &marks) == 3)
        printf("%s  %d  %.2f\n", name, roll, marks);
    fclose(fp);
    return 0;
}