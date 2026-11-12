// Q118: Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main() {
    char line[2000];
    long long sum = 0;
    int n = 0;
    fgets(line, sizeof(line), stdin);

    char *p = strchr(line, '[');
    p = (p != NULL) ? p + 1 : line;
    while (*p != '\0' && *p != ']') {
        if (isdigit((unsigned char)*p) || (*p == '-' && isdigit((unsigned char)p[1]))) {
            sum += strtoll(p, &p, 10);
            n++;
        } else {
            p++;
        }
    }

    long long expected = (long long)n * (n + 1) / 2;
    printf("%lld\n", expected - sum);
    return 0;
}
