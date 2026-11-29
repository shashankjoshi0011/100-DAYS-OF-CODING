//Q139: Show that enums store integers by printing assigned values.

/*
Sample Test Cases:
Input 1:
No input
Output 1:
SUCCESS=0, FAILURE=1, TIMEOUT=2

*/
#include <stdio.h>
int main() {
    enum Level {LOW = 5, MEDIUM = 10, HIGH = 20};
    enum Level selected = HIGH;
    printf("LOW = %d\n", LOW);
    printf("MEDIUM = %d\n", MEDIUM);
    printf("HIGH = %d\n", HIGH);
    printf("Selected level as integer = %d\n", selected);
    return 0;
}