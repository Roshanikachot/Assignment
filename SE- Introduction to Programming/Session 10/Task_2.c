#include <stdio.h>
#include <string.h>

void search_book(char titles[8][30]);

int main() {
    char titles[8][30];

    strcpy(titles[0], "Ocean_Notes");
    strcpy(titles[1], "Silent_River");
    strcpy(titles[2], "Desert_Wind");
    strcpy(titles[3], "Mountain_Echo");
    strcpy(titles[4], "Golden_Horizon");
    strcpy(titles[5], "Midnight_Train");
    strcpy(titles[6], "Crystal_Lake");
    strcpy(titles[7], "Starlight_Path");

    search_book(titles);

    return 0;
}

void search_book(char titles[8][30]) {
    char query[30];
    int found_shelf = -1;

    printf("Enter book title to search: ");
    scanf("%29s", query);

    for (int i = 0; i < 8; i++) {
        if (strcmp(titles[i], query) == 0) {
            found_shelf = i + 1;
            break;
        }
    }

    if (found_shelf != -1) {
        printf("Found on shelf %d\n", found_shelf);
    } else {
        printf("Not available\n");
    }
}