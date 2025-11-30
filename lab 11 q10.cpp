#include <stdio.h>
#include <string.h>

#define WORDS 5
#define MAX_LEN 20

int main() {
    char words[WORDS][MAX_LEN];
    int i, j;
    int len, flag;

    printf("Enter %d words (max %d characters each):\n", WORDS, MAX_LEN - 1);
    for (i = 0; i < WORDS; i++) {
        printf("Word %d: ", i + 1);
        scanf("%s", words[i]); 
}
    for (i = 0; i < WORDS; i++) {
        len = strlen(words[i]);
        flag = 1;  // assume palindrome

        for (j = 0; j < len / 2; j++) {
            if (words[i][j] != words[i][len - j - 1]) {
                flag = 0;  // not palindrome
                break;
            }
        }

        if (flag)
            printf("%s -> Palindrome\n", words[i]);
        else
            printf("%s -> Not Palindrome\n", words[i]);
    }

    return 0;
}

