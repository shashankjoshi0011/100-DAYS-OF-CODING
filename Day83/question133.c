//Q133: Create an enum for months and print how many days each month has.

/*
Sample Test Cases:
Input 1:
FEB
Output 1:
28 or 29 days

*/
#include <stdio.h>

int main() {
    enum Month {JAN=1, FEB, MAR, APR, MAY, JUN,
                JUL, AUG, SEP, OCT, NOV, DEC};
    char *names[] = {"", "January", "February", "March", "April",
                     "May", "June", "July", "August", "September",
                     "October", "November", "December"};
    int days[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    int i;
    for (i = JAN; i <= DEC; i++)
        printf("%s: %d days\n", names[i], days[i]);
    return 0;
}