// Q120: Write a program to take a string input. Change it to sentence case.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char line[2000];
    if (fgets(line, sizeof(line), stdin) == NULL) line[0] = '\0';
    line[strcspn(line, "\r\n")] = '\0';

    char *s = line;
    char *eq = strchr(line, '=');
    if (strncmp(line, "str", 3) == 0 && eq != NULL) {
        s = eq + 1;
        while (*s == ' ') s++;
    }

    for (int i = 0; s[i] != '\0'; i++) {
        if (i == 0 || isspace((unsigned char)s[i - 1])) {
            s[i] = (char)toupper((unsigned char)s[i]);
        }
    }
    printf("%s\n", s);
    return 0;
}
