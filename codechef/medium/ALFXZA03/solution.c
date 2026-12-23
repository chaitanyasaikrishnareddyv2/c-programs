#include <stdio.h>

int main() {
    int lucky_number = 7;
    int guess;
    int tries = 0;
    int won_flag = 0; // 0 means lost, 1 means won

    // --- LOGIC: FOR 3 TRIES ---
    for ( tries ; tries<3 ; tries++)
    {
        scanf("%d",&guess);
        if (lucky_number == guess)
        {
            printf("You Win!");
            won_flag = 1;
            break;
        }
    }
    if (won_flag!=1 && tries == 3)
    {
        printf("Better Luck Next Time!");
    }
    

    // --- LOGIC: FINAL OUTPUT ---
    


    return 0;
}