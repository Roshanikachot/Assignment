#include <stdio.h>
#include <string.h>

void print_titles(char titles[8][30]);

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

    print_titles(titles);

    return 0;
}

void print_titles(char titles[8][30]) {
    for (int i = 0; i < 8; i++) {
        printf("%s - %zu\n", titles[i], strlen(titles[i]));
    }
}