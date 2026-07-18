#include <stdio.h>

int main() {
    int i, j, rows;
    long long term = 1;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    for (i = 0; i < rows; ++i) {
        for (j = 1; j <= rows - i; ++j) {
            printf("  ");
        }
        term = 1;
        for (j = 0; j <= i; ++j) {
            printf("%lld ", term);
            term = term * (i - j) / (j + 1);
        }
        printf("\n");
    }

    return 0;
}
