#include <stdio.h>

void append_log(const char *action, int book_id, int day, int month, int year);

int main() {
    int id, d, m, y;

    printf("Enter book ID and date (dd mm yyyy) for ISSUED: ");
    scanf("%d %d %d %d", &id, &d, &m, &y);
    append_log("ISSUED", id, d, m, y);

    return 0;
}

void append_log(const char *action, int book_id, int day, int month, int year) {
    FILE *fp = fopen("library_log.txt", "a");
    if (fp == NULL) {
        printf("Error opening library_log.txt for appending.\n");
        return;
    }

    fprintf(fp, "%s %d %02d/%02d/%04d\n", action, book_id, day, month, year);
    fclose(fp);
}