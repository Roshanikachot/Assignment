#include <stdio.h>
#include <string.h>

void return_and_print_register(char titles[8][30], char issued_to[8][30]);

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

    strcpy(issued_to[0], "Rohan");
    strcpy(issued_to[2], "Meera");

    return_and_print_register(titles, issued_to);

    return 0;
}

void return_and_print_register(char titles[8][30], char issued_to[8][30]) {
    char query[30];

    printf("Enter book title to return: ");
    scanf("%29s", query);

    for (int i = 0; i < 8; i++) {
        if (strcmp(titles[i], query) == 0) {
            if (strlen(issued_to[i]) > 0) {
                strcpy(issued_to[i], "");
            }
            break;
        }
    }

    printf("\n--- Library Register ---\n");
    for (int i = 0; i < 8; i++) {
        if (strlen(issued_to[i]) == 0) {
            printf("%s: Available\n", titles[i]);
        } else {
            printf("%s: %s\n", titles[i], issued_to[i]);
        }
    }
}