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

void print_book(struct Book b);
void print_all_books(struct Book books[], int count);

int main() {
    struct Book books[8] = {
        {101, "Ocean_Notes", "", {0, 0, 0}},
        {102, "Silent_River", "", {0, 0, 0}},
        {103, "Desert_Wind", "", {0, 0, 0}},
        {104, "Mountain_Echo", "", {0, 0, 0}},
        {105, "Golden_Horizon", "", {0, 0, 0}},
        {106, "Midnight_Train", "", {0, 0, 0}},
        {107, "Crystal_Lake", "", {0, 0, 0}},
        {108, "Starlight_Path", "", {0, 0, 0}}
    };

    printf("--- Initial Register ---\n");
    print_all_books(books, 8);

    // Issue two books (index 0 and index 2)
    strcpy(books[0].member, "Aarav");
    books[0].issue_date.day = 1;
    books[0].issue_date.month = 12;
    books[0].issue_date.year = 2026;

    strcpy(books[2].member, "Diya");
    books[2].issue_date.day = 1;
    books[2].issue_date.month = 12;
    books[2].issue_date.year = 2026;

    // Return one book (index 0)
    strcpy(books[0].member, "");
    books[0].issue_date.day = 0;
    books[0].issue_date.month = 0;
    books[0].issue_date.year = 0;

    printf("\n--- Updated Register ---\n");
    print_all_books(books, 8);

    return 0;
}

void print_book(struct Book b) {
    if (strlen(b.member) == 0) {
        printf("ID: %d | Title: %-18s | Status: Available\n", b.id, b.title);
    } else {
        printf("ID: %d | Title: %-18s | Issued to: %s (%02d/%02d/%d)\n",
               b.id, b.title, b.member, b.issue_date.day, b.issue_date.month, b.issue_date.year);
    }
}

void print_all_books(struct Book books[], int count) {
    for (int i = 0; i < count; i++) {
        print_book(books[i]);
    }
}