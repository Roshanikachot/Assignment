#include <stdio.h>
#include <string.h>

void find_most_overdue(int *days, int count, int *position);

int main() {
    char titles[8][30];
    int fine_days[8] = {0, 3, 5, 1, 9, 0, 2, 4};
    int pos = 0;

    strcpy(titles[0], "Ocean_Notes");
    strcpy(titles[1], "Silent_River");
    strcpy(titles[2], "Desert_Wind");
    strcpy(titles[3], "Mountain_Echo");
    strcpy(titles[4], "Golden_Horizon");
    strcpy(titles[5], "Midnight_Train");
    strcpy(titles[6], "Crystal_Lake");
    strcpy(titles[7], "Starlight_Path");

    find_most_overdue(fine_days, 8, &pos);

    printf("Most overdue book: %s (%d days)\n", titles[pos], fine_days[pos]);

    return 0;
}

void find_most_overdue(int *days, int count, int *position) {
    *position = 0;

    for (int i = 1; i < count; i++) {
        if (days[i] > days[*position]) {
            *position = i;
        }
    }
}