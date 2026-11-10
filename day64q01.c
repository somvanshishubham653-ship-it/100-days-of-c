// Q114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.

#include <stdio.h>
#include <string.h>

int main() {
    char line[2000];
    if (fgets(line, sizeof(line), stdin) == NULL) line[0] = '\0';
    line[strcspn(line, "\r\n")] = '\0';

    char *s = line;
    char *open = strchr(line, '"');
    char *close = strrchr(line, '"');
    if (open != NULL && close > open) {
        s = open + 1;
        *close = '\0';
    }

    int lastSeen[256];
    for (int i = 0; i < 256; i++) lastSeen[i] = -1;

    int start = 0, best = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (lastSeen[c] >= start) start = lastSeen[c] + 1;
        lastSeen[c] = i;
        if (i - start + 1 > best) best = i - start + 1;
    }
    printf("%d\n", best);
    return 0;
}
