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

void issue_book_by_id(struct Book books[], int count);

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

    issue_book_by_id(books, 8);

    return 0;
}

void issue_book_by_id(struct Book books[], int count) {
    int search_id;
    char member_name[30];
    int found_index = -1;

    printf("Enter book ID: ");
    scanf("%d", &search_id);

    for (int i = 0; i < count; i++) {
        if (books[i].id == search_id) {
            found_index = i;
            break;
        }
    }

    if (found_index == -1) {
        printf("No such book\n");
        return;
    }

    printf("Enter member name: ");
    scanf("%29s", member_name);
    strcpy(books[found_index].member, member_name);

    printf("Enter issue date (day month year): ");
    scanf("%d %d %d",
          &books[found_index].issue_date.day,
          &books[found_index].issue_date.month,
          &books[found_index].issue_date.year);

    printf("Issued: %d, %s, %02d/%02d/%d\n",
           books[found_index].id,
           books[found_index].member,
           books[found_index].issue_date.day,
           books[found_index].issue_date.month,
           books[found_index].issue_date.year);
}