#include <stdio.h>

int main() {
    char words[3][10];   
    int vowelCount = 0;

    for (int i = 0; i < 3; i++) {
        printf("Enter word %d: ", i + 1);
        scanf("%s", words[i]);
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; words[i][j] != '\0'; j++) {
            char ch = words[i][j];
            if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' ||
                ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowelCount++;
            }
        }
    }

    
    printf("\nTotal vowels = %d\n", vowelCount);

    return 0;
}
