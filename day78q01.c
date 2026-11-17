// Q128: Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char line[300], name[100] = "";
    if (fgets(line, sizeof(line), stdin) == NULL) line[0] = '\0';

    char *colon = strchr(line, ':');
    sscanf(colon != NULL ? colon + 1 : line, "%99s", name);

    FILE *file = fopen(name, "r");
    if (file == NULL) {
        printf("Error: File does not exist!\n");
        return 1;
    }

    int vowels = 0, consonants = 0, c;
    while ((c = fgetc(file)) != EOF) {
        if (!isalpha(c)) continue;
        if (strchr("aeiou", tolower(c)) != NULL) {
            vowels++;
        } else {
            consonants++;
        }
    }
    fclose(file);

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    return 0;
}
