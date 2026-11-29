//Q127: Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.

/*
Sample Test Cases:
Input 1:
Input File (input.txt): Hello World\nC programming
Output 1:
Output File (output.txt): HELLO WORLD\nC PROGRAMMING

*/
#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *in, *out;
    int ch;
    in = fopen("input127.txt", "w");
    if (in == NULL) return 1;
    fprintf(in, "hello C students!\n");
    fclose(in);
    in = fopen("input127.txt", "r");
    if (in == NULL) return 1;
    out = fopen("output127.txt", "w");
    if (out == NULL) { fclose(in); return 1; }
    while ((ch = fgetc(in)) != EOF)
        fputc(toupper((unsigned char)ch), out);
    fclose(in);
    fclose(out);
    printf("Uppercase text saved to output127.txt\n");
    return 0;
}