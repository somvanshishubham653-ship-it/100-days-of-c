// Q142: Store details of 5 students in an array of structures and print all.

#include <stdio.h>

#define COUNT 5

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    struct Student students[COUNT];

    for (int i = 0; i < COUNT; i++) {
        if (scanf("%49s %d %d", students[i].name, &students[i].roll_no, &students[i].marks) != 3) {
            printf("Enter 5 students, one per line, like: Asha 101 90\n");
            return 1;
        }
    }

    printf("%-4s %-10s %-6s %s\n", "No.", "Name", "Roll", "Marks");
    for (int i = 0; i < COUNT; i++) {
        printf("%-4d %-10s %-6d %d\n", i + 1, students[i].name, students[i].roll_no, students[i].marks);
    }
    return 0;
}
