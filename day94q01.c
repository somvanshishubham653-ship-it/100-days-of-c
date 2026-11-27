// Q144: Write a function that accepts a structure as parameter and prints its members.

#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

void printStudent(struct Student s) {
    printf("Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll_no, s.marks);
}

int main() {
    struct Student s;
    char line[200];
    if (fgets(line, sizeof(line), stdin) == NULL) line[0] = '\0';

    char *colon = strchr(line, ':');
    if (sscanf(colon != NULL ? colon + 1 : line, "%49s %d %d", s.name, &s.roll_no, &s.marks) != 3) {
        printf("Enter a student like: Neha 104 92\n");
        return 1;
    }

    printStudent(s);
    return 0;
}
