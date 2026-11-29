// Q146: Create Employee structure with nested Date structure for joining date and print details.

#include <stdio.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    char name[50];
    int id;
    struct Date joined;   // a structure inside a structure
};

int main() {
    struct Employee e;
    char line[300];
    if (fgets(line, sizeof(line), stdin) == NULL) line[0] = '\0';

    if (sscanf(line, " Employee: %49[^|]| ID: %d | Joining Date: %d %d %d",
               e.name, &e.id, &e.joined.day, &e.joined.month, &e.joined.year) == 5) {
        int end = (int)strlen(e.name);
        while (end > 0 && e.name[end - 1] == ' ') e.name[--end] = '\0';
    } else if (sscanf(line, "%49s %d %d %d %d",
                      e.name, &e.id, &e.joined.day, &e.joined.month, &e.joined.year) != 5) {
        printf("Enter an employee like: Employee: Raj | ID: 11 | Joining Date: 12 05 2020\n");
        return 1;
    }

    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d\n",
           e.name, e.id, e.joined.day, e.joined.month, e.joined.year);
    return 0;
}
