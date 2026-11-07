// Q109: Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char line[2000];
    long long nums[501];
    int count = 0;
    fgets(line, sizeof(line), stdin);

    char *p = line;
    while (*p != '\0' && count < 501) {
        if (isdigit((unsigned char)*p) || (*p == '-' && isdigit((unsigned char)p[1]))) {
            nums[count++] = strtoll(p, &p, 10);
        } else {
            p++;
        }
    }
    int n = count - 1;
    int k = count > 0 ? (int)nums[count - 1] : 0;
    if (k < 1 || k > n) {
        printf("Invalid k\n");
        return 0;
    }

    long long sum = 0;
    for (int i = 0; i < k; i++) {
        sum += nums[i];
    }
    long long best = sum;
    for (int i = k; i < n; i++) {
        sum += nums[i] - nums[i - k];
        if (sum > best) best = sum;
    }
    printf("%lld\n", best);
    return 0;
}
