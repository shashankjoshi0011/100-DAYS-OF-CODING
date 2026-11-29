//Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.

/*
Sample Test Cases:
Input 1:
ADD 10 20
Output 1:
30

*/
#include <stdio.h>
int main() {
    enum Operation {ADD=1, SUBTRACT, MULTIPLY};
    int choice, a, b;
    printf("1.Add 2.Subtract 3.Multiply\n");
    printf("Enter choice: "); scanf("%d", &choice);
    printf("Enter two numbers: "); scanf("%d %d", &a, &b);
    switch (choice) {
        case ADD: printf("Result = %d\n", a+b); break;
        case SUBTRACT: printf("Result = %d\n", a-b); break;
        case MULTIPLY: printf("Result = %d\n", a*b); break;
        default: printf("Invalid choice\n");
    }
    return 0;
}