#include <stdio.h>
#include <string.h>

struct Player {
    char name[50];
    int matches;
    int runs;
};

int isEqual(struct Player p1, struct Player p2) {
    // --- START CODE HERE ---
    if (strcmp( p1.name , p2.name) == 0 && (p1.matches == p2.matches) && (p1.runs == p2.runs))
    {
        return 1 ;
    }
    return 0;

    // --- END CODE HERE ---
}

int main() {
    
    struct Player player1, player2;

    scanf("%s %d %d", player1.name, &player1.matches, &player1.runs);

    scanf("%s %d %d", player2.name, &player2.matches, &player2.runs);

    if (isEqual(player1, player2)) {
        printf("Same Player\n");
    } else {
        printf("Different Player\n");
    }

    return 0;
}