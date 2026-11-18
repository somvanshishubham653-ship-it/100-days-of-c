// Q130: Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.

#include <stdio.h>
#include <string.h>

int main() {
    char line[2000], name[50];
    int roll, marks, stored = 0;
    if (fgets(line, sizeof(line), stdin) == NULL) line[0] = '\0';

    FILE *file = fopen("students.txt", "w");
    if (file == NULL) {
        printf("Error: could not create students.txt\n");
        return 1;
    }

    for (char *p = strstr(line, "Name:"); p != NULL; p = strstr(p + 1, "Name:")) {
        if (sscanf(p, "Name: %49[^,], Roll: %d, Marks: %d", name, &roll, &marks) == 3) {
            fprintf(file, "%s %d %d\n", name, roll, marks);
            stored++;
        }
    }
    if (stored == 0) {
        char *p = line;
        int used;
        while (sscanf(p, "%49s %d %d%n", name, &roll, &marks, &used) == 3) {
            fprintf(file, "%s %d %d\n", name, roll, marks);
            p += used;
        }
    }
    fclose(file);

    file = fopen("students.txt", "r");
    if (file == NULL) {
        printf("Error: could not open students.txt\n");
        return 1;
    }
    while (fscanf(file, "%49s %d %d", name, &roll, &marks) == 3) {
        printf("Name: %s | Roll: %d | Marks: %d\n", name, roll, marks);
    }
    fclose(file);
    return 0;
}
