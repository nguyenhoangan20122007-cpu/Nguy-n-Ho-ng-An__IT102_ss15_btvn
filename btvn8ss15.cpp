#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char s[1001];
    if (!fgets(s, sizeof(s), stdin)) return 0;
    size_t n = strlen(s);
    if (n > 0 && s[n-1] == '\n') s[n-1] = '\0';
    for (size_t i = 0; s[i] != '\0'; ++i) {
        if (isalpha((unsigned char)s[i])) {
            if (i == 0 || isspace((unsigned char)s[i-1])) {
                s[i] = (char) toupper((unsigned char)s[i]);
            }
        }
    }

    printf("%s\n", s);
    return 0;
}

