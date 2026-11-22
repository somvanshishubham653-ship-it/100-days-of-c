// Q139: Show that enums store integers by printing assigned values.

#include <stdio.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

int main() {
    int values[] = { SUCCESS, FAILURE, TIMEOUT };
    printf("SUCCESS=%d, FAILURE=%d, TIMEOUT=%d\n", values[0], values[1], values[2]);
    return 0;
}
