#include <stdio.h>
#include <string.h>

void issue_book(char titles[8][30], char issued_to[8][30]);

int main() {
    char titles[8][30];
    char issued_to[8][30];

    strcpy(titles[0], "Ocean_Notes");
    strcpy(titles[1], "Silent_River");
    strcpy(titles[2], "Desert_Wind");
    strcpy(titles[3], "Mountain_Echo");
    strcpy(titles[4], "Golden_Horizon");
    strcpy(titles[5], "Midnight_Train");
    strcpy(titles[6], "Crystal_Lake");
    strcpy(titles[7], "Starlight_Path");

    for (int i = 0; i < 8; i++) {
        issued_to[i][0] = '\0';
    }

    issue_book(titles, issued_to);
    issue_book(titles, issued_to);

    return 0;
}

void issue_book(char titles[8][30], char issued_to[8][30]) {
    char query[30];
    char member[30];
    int found = -1;

    printf("Enter book title to issue: ");
    scanf("%29s", query);

    for (int i = 0; i < 8; i++) {
        if (strcmp(titles[i], query) == 0) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Not available\n");
    } else if (strlen(issued_to[found]) == 0) {
        printf("Enter member name: ");
        scanf("%29s", member);
        strcpy(issued_to[found], member);
        printf("Issued to %s\n", issued_to[found]);
    } else {
        printf("Already issued to %s\n", issued_to[found]);
    }
}