// Q145: Return a structure containing top student's details from a function.

#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

struct Student topStudent(struct Student students[], int n) {
    struct Student top = students[0];
    for (int i = 1; i < n; i++) {
        if (students[i].marks > top.marks) top = students[i];
    }
    return top;
}

int main() {
    struct Student students[100];
    int n = 0, used;
    char line[4000];
    if (fgets(line, sizeof(line), stdin) == NULL) line[0] = '\0';

    char *colon = strchr(line, ':');
    char *p = colon != NULL ? colon + 1 : line;
    while (n < 100 && sscanf(p, " %49[^ ,] %d %d%n", students[n].name, &students[n].roll_no, &students[n].marks, &used) == 3) {
        n++;
        p += used;
        while (*p == ',' || *p == ' ') p++;
    }
    if (n == 0) {
        printf("No students found\n");
        return 1;
    }

    struct Student top = topStudent(students, n);
    printf("Top Student: %s | Roll: %d | Marks: %d\n", top.name, top.roll_no, top.marks);
    return 0;
}
