#include <stdio.h>
#include <windows.h>

int main() {
    int i;

    for(i = 0; i <= 100; i += 10) {
        printf("\rLoading... %d%%", i);
        fflush(stdout);
        Sleep(300);
    }

    printf("\nCompleted!");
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

    