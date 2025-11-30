#include <stdio.h>
#include <time.h>

int main() {
    FILE *f = fopen("log.txt", "a"); 
    if (f == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }

    time_t t = time(NULL);
    fprintf(f, "Program run at: %s", ctime(&t));

    fclose(f);
    printf("Timestamp appended.\n");
    return 0;
}

