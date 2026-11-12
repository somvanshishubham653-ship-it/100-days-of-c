// Q119: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define SLOTS 1024   // more than twice the 500 numbers we read, so the table never fills up

int main() {
    char line[2000];
    int table[SLOTS];
    char used[SLOTS] = {0};
    int n = 0;
    fgets(line, sizeof(line), stdin);

    char *p = strchr(line, '[');
    p = (p != NULL) ? p + 1 : line;

    while (*p != '\0' && *p != ']' && n < 500) {
        if (isdigit((unsigned char)*p) || (*p == '-' && isdigit((unsigned char)p[1]))) {
            int x = (int)strtol(p, &p, 10);
            n++;
            unsigned slot = (unsigned)x % SLOTS;
            while (used[slot] && table[slot] != x) slot = (slot + 1) % SLOTS;   // linear probing
            if (used[slot]) {
                printf("%d\n", x);
                return 0;
            }
            used[slot] = 1;
            table[slot] = x;
        } else {
            p++;
        }
    }
    printf("No repeated element\n");
    return 0;
}
