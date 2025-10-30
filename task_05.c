#include <stdio.h>

int main() {
    int marks[5][4];   // 5 students, 4 subjects
    float avg[5];      // to store average of each student
    int highest[4];    // to store highest marks per subject

    // Input marks
    printf("Enter marks of 5 students in 4 subjects:\n");
    for (int i = 0; i < 5; i++) {
        printf("\nStudent %d:\n", i + 1);
        for (int j = 0; j < 4; j++) {
            printf("  Subject %d: ", j + 1);
            scanf("%d", &marks[i][j]);
        }
    }

    // Calculate average marks for each student
    for (int i = 0; i < 5; i++) {
        int sum = 0;
        for (int j = 0; j < 4; j++) {
            sum += marks[i][j];
        }
        avg[i] = sum / 4.0;
    }

    // Find highest marks in each subject
    for (int j = 0; j < 4; j++) {
        highest[j] = marks[0][j]; // assume first student's marks are highest initially
        for (int i = 1; i < 5; i++) {
            if (marks[i][j] > highest[j])
                highest[j] = marks[i][j];
        }
    }

    printf("\nAverage marks of each student: [");
    for (int i = 0; i < 5; i++) {
        printf("%.2f", avg[i]);
        if (i < 4) printf(", ");
    }
    printf("]\n");

    // Display highest marks in each subject
    printf("Highest marks in each subject: [");
    for (int j = 0; j < 4; j++) {
        printf("%d", highest[j]);
        if (j < 3) printf(", ");
    }
    printf("]\n");

    return 0;
}
