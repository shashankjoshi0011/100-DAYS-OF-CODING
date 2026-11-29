//Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.

/*
Sample Test Cases:
Input 1:
FAILURE
Output 1:
Operation failed

*/
#include <stdio.h>
int main() {
    enum Status {SUCCESS, FAILURE, TIMEOUT};
    enum Status status;
    int choice;
    printf("Enter 0=Success, 1=Failure, 2=Timeout: ");
    scanf("%d", &choice);
    if (choice < 0 || choice > 2) { printf("Invalid status\n"); return 0; }
    status = (enum Status)choice;
    if (status == SUCCESS) printf("Operation successful\n");
    else if (status == FAILURE) printf("Operation failed\n");
    else printf("Operation timed out\n");
    return 0;
}