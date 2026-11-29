//Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.

/*
Sample Test Cases:
Input 1:
GUEST
Output 1:
Welcome Guest!

*/
#include <stdio.h>
int main() {
    enum Role {ADMIN=1, USER, GUEST};
    int role;
    printf("1.Admin 2.User 3.Guest\nEnter role: ");
    scanf("%d", &role);
    switch (role) {
        case ADMIN: printf("Welcome Admin\n"); break;
        case USER: printf("Welcome User\n"); break;
        case GUEST: printf("Welcome Guest\n"); break;
        default: printf("Invalid role\n");
    }
    return 0;
}
