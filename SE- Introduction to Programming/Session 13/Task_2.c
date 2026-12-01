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

int load_register(struct Book books[], int count);

int main() {
    struct Book books[8];

    if (load_register(books, 8)) {
        for (int i = 0; i < 8; i++) {
            printf("%d | %s | Member: %s | %02d/%02d/%d\n",
                   books[i].id,
                   books[i].title,
                   strlen(books[i].member) == 0 ? "None" : books[i].member,
                   books[i].issue_date.day,
                   books[i].issue_date.month,
                   books[i].issue_date.year);
        }
    }

    return 0;
}

int load_register(struct Book books[], int count) {
    FILE *fp = fopen("library.txt", "r");
    if (fp == NULL) {
        return 0;
    }

    int i = 0;
    char temp_member[30];

    while (i < count &&
           fscanf(fp, "%d %29s %29s %d %d %d",
                  &books[i].id,
                  books[i].title,
                  temp_member,
                  &books[i].issue_date.day,
                  &books[i].issue_date.month,
                  &books[i].issue_date.year) == 6) {
        if (strcmp(temp_member, "-") == 0) {
            strcpy(books[i].member, "");
        } else {
            strcpy(books[i].member, temp_member);
        }
        i++;
    }

    fclose(fp);
    return 1;
}