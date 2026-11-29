//Q123: Read a text file and count the total number of characters, words, and lines. A word is defined as a sequence of non-space characters separated by spaces or newlines.

/*
Sample Test Cases:
Input 1:
File: sample.txt (Content: Hello world\nThis is C programming)
Output 1:
Characters: 31
Words: 5
Lines: 2

*/

#include <stdio.h>

int main() {
    FILE *fp;
    int ch, characters = 0, words = 0, lines = 0;
    int inWord = 0, last = '\n';
    fp = fopen("info123.txt", "w");
    if (fp == NULL) return 1;
    fprintf(fp, "Hello world\nC language\n");
    fclose(fp);
    fp = fopen("info123.txt", "r");
    if (fp == NULL) { printf("File not found\n"); return 1; }
    while ((ch = fgetc(fp)) != EOF) {
        characters++;
        if (ch == '\n') lines++;
        if (ch == ' ' || ch == '\n' || ch == '\t') inWord = 0;
        else if (inWord == 0) { words++; inWord = 1; }
        last = ch;
    }
    if (characters > 0 && last != '\n') lines++;
    fclose(fp);
    printf("Characters: %d\nWords: %d\nLines: %d\n", characters, words, 
lines);
    return 0;
}