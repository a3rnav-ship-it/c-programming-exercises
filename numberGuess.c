#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));
    int num = rand() % 21, guess;

    while (1) {
        printf("Guess (0-20): ");
        scanf("%d", &guess);

        if (guess < 0 || guess > 20)
            printf("Invalid! Enter 0-20.\n");
        else if (guess < num)
            printf("Too low!\n");
        else if (guess > num)
            printf("Too high!\n");
        else {
            printf("Correct!\n");
            break;
        }
    }

    return 0;
}
