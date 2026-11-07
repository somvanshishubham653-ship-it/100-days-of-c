// Q108: Write a Program to take an integer array nums. Print an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i]. The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char line[2000];
    int nums[500], answer[500], n = 0;
    fgets(line, sizeof(line), stdin);

    char *p = line;
    while (*p != '\0' && n < 500) {
        if (isdigit((unsigned char)*p) || (*p == '-' && isdigit((unsigned char)p[1]))) {
            nums[n++] = (int)strtol(p, &p, 10);
        } else {
            p++;
        }
    }

    int left = 1;
    for (int i = 0; i < n; i++) {
        answer[i] = left;
        left *= nums[i];
    }
    int right = 1;
    for (int i = n - 1; i >= 0; i--) {
        answer[i] *= right;
        right *= nums[i];
    }

    printf("[");
    for (int i = 0; i < n; i++) {
        printf(i == 0 ? "%d" : ",%d", answer[i]);
    }
    printf("]\n");
    return 0;
}
