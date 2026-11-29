//Q138: Print all enum names and integer values using a loop.

/*
Sample Test Cases:
Input 1:
No input
Output 1:
RED=0
YELLOW=1
GREEN=2

*/
#include <stdio.h>
int main() {
    enum Color {RED, GREEN, BLUE, YELLOW};
    char *names[] = {"RED", "GREEN", "BLUE", "YELLOW"};
    int i;
    for (i = RED; i <= YELLOW; i++)
        printf("%s = %d\n", names[i], i);
    return 0;
}