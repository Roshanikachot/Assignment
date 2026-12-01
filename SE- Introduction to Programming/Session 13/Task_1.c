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

void save_register(struct Book books[], int count);

int main() {
    struct Book books[8] = {
        {101, "Ocean_Notes", "Aarav", {12, 10, 2026}},
        {102, "Silent_River", "", {0, 0, 0}},
        {103, "Desert_Wind", "", {0, 0, 0}},
        {104, "Mountain_Echo", "", {0, 0, 0}},
        {105, "Golden_Horizon", "", {0, 0, 0}},
        {106, "Midnight_Train", "", {0, 0, 0}},
        {107, "Crystal_Lake", "", {0, 0, 0}},
        {108, "Starlight_Path", "", {0, 0, 0}}
    };

    save_register(books, 8);

    return 0;
}

void save_register(struct Book books[], int count) {
    FILE *fp = fopen("library.txt", "w");
    if (fp == NULL) {
        printf("Error opening library.txt for writing.\n");
        return;
    }

    for (int i = 0; i < count; i++) {
        const char *mem = (strlen(books[i].member) == 0) ? "-" : books[i].member;
        fprintf(fp, "%d %s %s %d %d %d\n",
                books[i].id,
                books[i].title,
                mem,
                books[i].issue_date.day,
                books[i].issue_date.month,
                books[i].issue_date.year);
    }

    fclose(fp);
    printf("Saved register to library.txt\n");
}