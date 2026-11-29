//Q129: A file numbers.txt contains a list of integers separated by spaces. Read all integers, compute their sum and average, and print both.

/*
Sample Test Cases:
Input 1:
File: numbers.txt (Content: 10 20 30 40 50)
Output 1:
Sum = 150
Average = 30.00

*/
#include <stdio.h>

int main() {
    FILE *fp;
    int number, count = 0, sum = 0;
    float average;
    fp = fopen("numbers129.txt", "w");
    if (fp == NULL) return 1;
    fprintf(fp, "10 20 30 40\n"); fclose(fp);
    fp = fopen("numbers129.txt", "r");
    if (fp == NULL) return 1;
    while (fscanf(fp, "%d", &number) == 1) {
        sum = sum + number;
        count++;
    }
    fclose(fp);
    if (count == 0) { printf("No numbers found.\n"); return 0; }
    average = (float)sum / count;
    printf("Sum: %d\nAverage: %.2f\n", sum, average);
    return 0;
}