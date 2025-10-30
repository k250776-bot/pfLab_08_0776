#include <stdio.h>
#include <stdlib.h>

int main() {
    int rows, cols;
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("Enter number of columns: ");
    scanf("%d", &cols);

    int hall[rows][cols];
    int totalEmpty = 0, maxEmpty = 0, rowWithMaxEmptySeats = 0;

    for (int i = 0; i < rows; i++) {
        int emptyCount = 0;  
        for (int j = 0; j < cols; j++) {
            hall[i][j] = rand() % 2;  
            printf("%d ", hall[i][j]);
            if (hall[i][j] == 0)
                emptyCount++;
        }
        printf("\n");

        totalEmpty += emptyCount;

        if (emptyCount > maxEmpty) {
            maxEmpty = emptyCount;
            rowWithMaxEmptySeats = i+1;
        }
    }
    printf("\nTotal Available Seats: %d\n", totalEmpty);
    printf("Row with Most Empty Seats: Row %d (%d empty seats)\n", rowWithMaxEmptySeats, maxEmpty);

    return 0;
}
