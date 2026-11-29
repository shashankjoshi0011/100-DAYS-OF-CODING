#include <stdio.h>
#include <windows.h>

int main() {
    int x, y;

    for(x = 0; x < 50; x++) {
        system("cls");

        for(y = 0; y < x; y++)
            printf(" ");

        printf("  ______\n");

        for(y = 0; y < x; y++)
            printf(" ");

        printf(" /|_||_\\`.__\n");

        for(y = 0; y < x; y++)
            printf(" ");

        printf("(   _    _ _\\\n");

        for(y = 0; y < x; y++)
            printf(" ");

        printf("=`-(_)--(_)-'\n");

        Sleep(100);
    }

    return 0;
}