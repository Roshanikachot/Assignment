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

void print_single_book(struct Book b);

int main() {
    struct Book book;

    book.id = 101;
    strcpy(book.title, "Ocean_Notes");
    strcpy(book.member, "Aarav");
    book.issue_date.day = 12;
    book.issue_date.month = 10;
    book.issue_date.year = 2026;

    print_single_book(book);

    return 0;
}

void print_single_book(struct Book b) {
    printf("ID: %d\n", b.id);
    printf("Title: %s\n", b.title);
    printf("Member: %s\n", b.member);
    printf("Issued: %02d/%02d/%d\n", b.issue_date.day, b.issue_date.month, b.issue_date.year);
}