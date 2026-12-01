#include <stdio.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Book {
    int id;
    char title[30];
    char member[30];
    struct Date issue_date;
};

void print_register(struct Book books[], int count);

int main() {
    struct Book books[8] = {
        {101, "Ocean_Notes", "", {0, 0, 0}},
        {102, "Silent_River", "Rohan", {5, 11, 2026}},
        {103, "Desert_Wind", "", {0, 0, 0}},
        {104, "Mountain_Echo", "", {0, 0, 0}},
        {105, "Golden_Horizon", "Meera", {10, 11, 2026}},
        {106, "Midnight_Train", "", {0, 0, 0}},
        {107, "Crystal_Lake", "", {0, 0, 0}},
        {108, "Starlight_Path", "", {0, 0, 0}}
    };

    print_register(books, 8);

    return 0;
}

void print_register(struct Book books[], int count) {
    printf("ID\tTitle\t\t\tStatus\n");
    for (int i = 0; i < count; i++) {
        if (strlen(books[i].member) == 0) {
            printf("%d\t%-20s\tAvailable\n", books[i].id, books[i].title);
        } else {
            printf("%d\t%-20s\tIssued to %s\n", books[i].id, books[i].title, books[i].member);
        }
    }
}