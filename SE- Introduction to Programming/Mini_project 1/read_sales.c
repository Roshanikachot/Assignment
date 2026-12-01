#include <stdio.h>

#define DAYS 7
#define ITEMS 3

int main() {
    int sold[DAYS][ITEMS];
    FILE *fp = fopen("sales.txt", "r");

    if (fp == NULL) {
        printf("sales.txt mali nathi! Pehla chai_sales.c thi save karo.\n");
        return 1;
    }

    for (int i = 0; i < DAYS; i++) {
        for (int j = 0; j < ITEMS; j++) {
            fscanf(fp, "%d", &sold[i][j]);
        }
    }
    fclose(fp);

    printf("Data file 'sales.txt' not found. Please run the sales program and save data first: Tea=%d, Coffee=%d, Samosa=%d\n",
           sold[0][0], sold[0][1], sold[0][2]);

    return 0;
}