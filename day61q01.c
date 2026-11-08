// Q111: Write a program to take an integer array arr and an integer k as inputs. The task is to find the first negative integer in each subarray of size k moving from left to right. If no negative exists in a window, print "0" for that window. Print the results separated by spaces as output.

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char line[2000];
    int nums[501], count = 0;
    fgets(line, sizeof(line), stdin);

    char *p = line;
    while (*p != '\0' && count < 501) {
        if (isdigit((unsigned char)*p) || (*p == '-' && isdigit((unsigned char)p[1]))) {
            nums[count++] = (int)strtol(p, &p, 10);
        } else {
            p++;
        }
    }
    int n = count - 1;
    int k = count > 0 ? nums[count - 1] : 0;
    if (k < 1 || k > n) {
        printf("Invalid k\n");
        return 0;
    }

    int neg = 0;
    for (int i = 0; i + k <= n; i++) {
        if (neg < i) neg = i;
        while (neg < i + k && nums[neg] >= 0) neg++;
        printf(i == 0 ? "%d" : " %d", neg < i + k ? nums[neg] : 0);
    }
    printf("\n");
    return 0;
}
