// Q117: Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int readList(char **p, int out[], int max) {
    int n = 0;
    char *s = strchr(*p, '[');
    if (s == NULL) return 0;
    s++;
    while (*s != '\0' && *s != ']' && n < max) {
        if (isdigit((unsigned char)*s) || (*s == '-' && isdigit((unsigned char)s[1]))) {
            out[n++] = (int)strtol(s, &s, 10);
        } else {
            s++;
        }
    }
    *p = s;
    return n;
}

int main() {
    char line[4000];
    int a[500], b[500];
    fgets(line, sizeof(line), stdin);

    char *p = line;
    int m = readList(&p, a, 500);
    int n = readList(&p, b, 500);

    int i = 0, j = 0, printed = 0;
    while (i < m || j < n) {
        int next;
        if (j >= n || (i < m && a[i] <= b[j])) {
            next = a[i++];
        } else {
            next = b[j++];
        }
        printf(printed++ == 0 ? "%d" : " %d", next);
    }
    printf("\n");
    return 0;
}
