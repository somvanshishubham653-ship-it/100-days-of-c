// Q129: A file numbers.txt contains a list of integers separated by spaces. Read all integers, compute their sum and average, and print both.

#include <stdio.h>
#include <string.h>

int main() {
    char line[300], name[100] = "numbers.txt";
    if (fgets(line, sizeof(line), stdin) == NULL) line[0] = '\0';

    char *colon = strchr(line, ':');
    sscanf(colon != NULL ? colon + 1 : line, "%99s", name);

    FILE *file = fopen(name, "r");
    if (file == NULL) {
        printf("Error: File does not exist!\n");
        return 1;
    }

    long long sum = 0, value;
    int count = 0;
    while (fscanf(file, "%lld", &value) == 1) {
        sum += value;
        count++;
    }
    fclose(file);

    if (count == 0) {
        printf("No numbers in %s\n", name);
        return 0;
    }
    printf("Sum = %lld\n", sum);
    printf("Average = %.2f\n", (double)sum / count);
    return 0;
}
