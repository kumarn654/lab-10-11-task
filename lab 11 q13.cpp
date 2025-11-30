#include <stdio.h>

int main() {
    FILE *f = fopen("data.txt", "w"); 
    if (f == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }
    fclose(f);
	f = fopen("data.txt", "r");
    if (f == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }
    if (fgetc(f) == EOF)
        printf("File is now empty.\n");
    fclose(f);

    return 0;
}

