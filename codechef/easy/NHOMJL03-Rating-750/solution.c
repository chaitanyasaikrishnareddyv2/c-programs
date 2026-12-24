#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char word[101];
    scanf("%s", word);
    int len = strlen(word);

    for (int i = len - 1; i >= 0; i--) {
        char ch = word[i];
        if (islower(ch)) {
            printf("%c", toupper(ch));
        } else {
            printf("%c", tolower(ch));
        }
    }

    return 0;
}