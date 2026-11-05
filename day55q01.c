// Q105: Write a program to take an integer array nums of size n, and print the majority element. The majority element is the element that appears strictly more than ⌊n / 2⌋ times. Print -1 if no such element exists. Note: Majority Element is not necessarily the element that is present most number of times.

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char line[2000];
    int nums[500], n = 0;
    fgets(line, sizeof(line), stdin);

    char *p = line;
    while (*p != '\0' && n < 500) {
        if (isdigit((unsigned char)*p) || (*p == '-' && isdigit((unsigned char)p[1]))) {
            nums[n++] = (int)strtol(p, &p, 10);
        } else {
            p++;
        }
    }

    int candidate = 0, votes = 0;
    for (int i = 0; i < n; i++) {
        if (votes == 0) candidate = nums[i];
        votes += (nums[i] == candidate) ? 1 : -1;
    }

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] == candidate) count++;
    }

    if (n > 0 && count > n / 2) {
        printf("%d\n", candidate);
    } else {
        printf("-1\n");
    }
    return 0;
}
