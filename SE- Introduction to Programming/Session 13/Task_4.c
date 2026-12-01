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
void save_register(struct Book books[], int count);
void append_log(const char *action, int book_id, int day, int month, int year);
void issue_book(struct Book books[], int count);
void return_book(struct Book books[], int count);
void show_register(struct Book books[], int count);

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

    load_register(books, 8);

    int choice;
    do {
        printf("\n1 Issue\n2 Return\n3 Show register\n4 Exit\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                issue_book(books, 8);
                break;
            case 2:
                return_book(books, 8);
                break;
            case 3:
                show_register(books, 8);
                break;
            case 4:
                save_register(books, 8);
                printf("Exiting...\n");
                break;
            default:
                printf("Try again\n");
                break;
        }
    } while (choice != 4);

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

void save_register(struct Book books[], int count) {
    FILE *fp = fopen("library.txt", "w");
    if (fp == NULL) {
        printf("Error saving library.txt\n");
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
}

void append_log(const char *action, int book_id, int day, int month, int year) {
    FILE *fp = fopen("library_log.txt", "a");
    if (fp == NULL) {
        return;
    }
    fprintf(fp, "%s %d %02d/%02d/%04d\n", action, book_id, day, month, year);
    fclose(fp);
}

void issue_book(struct Book books[], int count) {
    int id, idx = -1;
    printf("Enter book ID: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (books[i].id == id) {
            idx = i;
            break;
        }
    }

    if (idx == -1) {
        printf("No such book\n");
        return;
    }

    printf("Enter member name: ");
    scanf("%29s", books[idx].member);

    printf("Enter date (dd mm yyyy): ");
    scanf("%d %d %d",
          &books[idx].issue_date.day,
          &books[idx].issue_date.month,
          &books[idx].issue_date.year);

    append_log("ISSUED",
               books[idx].id,
               books[idx].issue_date.day,
               books[idx].issue_date.month,
               books[idx].issue_date.year);

    printf("Issued: %d, %s, %02d/%02d/%04d\n",
           books[idx].id,
           books[idx].member,
           books[idx].issue_date.day,
           books[idx].issue_date.month,
           books[idx].issue_date.year);
}

void return_book(struct Book books[], int count) {
    int id, idx = -1;
    printf("Enter book ID to return: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (books[i].id == id) {
            idx = i;
            break;
        }
    }

    if (idx == -1) {
        printf("No such book\n");
        return;
    }

    int d, m, y;
    printf("Enter return date (dd mm yyyy): ");
    scanf("%d %d %d", &d, &m, &y);

    strcpy(books[idx].member, "");
    books[idx].issue_date.day = 0;
    books[idx].issue_date.month = 0;
    books[idx].issue_date.year = 0;

    append_log("RETURNED", books[idx].id, d, m, y);
    printf("Returned book %d\n", books[idx].id);
}

void show_register(struct Book books[], int count) {
    for (int i = 0; i < count; i++) {
        if (strlen(books[i].member) == 0) {
            printf("%d | %-16s | Available\n", books[i].id, books[i].title);
        } else {
            printf("%d | %-16s | Issued to %s (%02d/%02d/%04d)\n",
                   books[i].id,
                   books[i].title,
                   books[i].member,
                   books[i].issue_date.day,
                   books[i].issue_date.month,
                   books[i].issue_date.year);
        }
    }
}