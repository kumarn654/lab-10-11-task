#include <stdio.h>

int main() {
    FILE *f = fopen("data.txt", "r");
    if (f == NULL) {
        printf("File not found!\n");
        return 1;
    }

    char ch;
    int charCount = 0, wordCount = 0, lineCount = 0;
    int inWord = 0;

    while ((ch = fgetc(f)) != EOF) {
        charCount++;

        if (ch == '\n') lineCount++;
        if (ch == ' ' || ch == '\n' || ch == '\t')
            inWord = 0;
        else if (!inWord) {
            inWord = 1;
            wordCount++;
        }
    }

    fclose(f);

    printf("Characters: %d\nWords: %d\nLines: %d\n", charCount, wordCount, lineCount);
    return 0;
}

