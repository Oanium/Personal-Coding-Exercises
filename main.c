#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));

    printf("Welcome to the number guessing game!\n");
    printf("A number is chosen from 1 to 10.\n");
    printf("Let's begin.\n");
    printf("Guess what number I'm thinking of?\n");

    int x = 0;
    int rng = (rand()%10 + 1);
    scanf("%d", &x);

    int i = 2;
    for (i; i > 0; i--){
        if (x == rng){
            printf("You got it right sonny!");
            break;
        } else {
            printf("%d tries remain.\n", i);
            scanf("%d", &x);
        }
    }
    if (i == 0){
        printf("Better luck next time sonny.");
    }

    return 0;
}
