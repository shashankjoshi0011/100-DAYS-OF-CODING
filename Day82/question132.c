//Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.

/*
Sample Test Cases:
Input 1:
GREEN
Output 1:
Go

*/
#include <stdio.h>

int main() {
    enum Light {RED, YELLOW, GREEN};
    enum Light signal;
    int choice;
    printf("Enter 0=Red, 1=Yellow, 2=Green: ");
    scanf("%d", &choice);
    if (choice < 0 || choice > 2) { printf("Invalid choice\n"); return 0; }
    signal = (enum Light)choice;
    if (signal == RED) printf("Stop\n");
    else if (signal == YELLOW) printf("Wait\n");
    else printf("Go\n");
    return 0;
}