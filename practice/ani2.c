#include <stdio.h>
#include <windows.h>
#include <stdlib.h>

int main() {
    int a, b;

    while(1) {
        for(a = 0; a < 40; a++) {
            system("cls");

            for(b = 0; b < a; b++)
                printf(" ");

            printf("O\n");

            Sleep(50);
        }

        for(a = 40; a >= 0; a--) {
            system("cls");

            for(b = 0; b < a; b++)
                printf(" ");

            printf("O\n");

            Sleep(50);
        }
    }

    return 0;
}