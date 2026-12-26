#include <stdio.h>

int add(int a, int b) {
    // Return the sum of a and b
    return a+b;
}


int square(int num) {
    // Return the square of num
    return num*num;
    
}

int main() {
    int score1, score2;
    scanf("%d %d", &score1, &score2);

   
    int synergy_score = square(add(score1,score2))/* Your function calls here */;

    printf("%d\n", synergy_score);

    return 0;
}