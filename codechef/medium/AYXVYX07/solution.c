#include <stdio.h>

int main() {
    int scores[10];
    int i;

    for (i = 0; i < 10; i++) {
        scanf("%d", &scores[i]);
    }

    int max_score;
    int max_index = 0;
    max_score = scores[0];
    for ( i = 1 ; i < 10 ; i++)
    {
        if (scores[i] > max_score)
        {
            max_score = scores[i];
            max_index = i;
        }
    }

    // Your code to find the highest score and its index goes here.
    


    printf("%d %d\n", max_index, max_score);

    return 0;
}