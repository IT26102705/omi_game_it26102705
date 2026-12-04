#include <stdio.h>
#include <stdlib.h> // rand() and srand()
#include <time.h> //time 

int main(void)
{
    int deck[32];
    int i, j, temp;
    int suit, rank;

    char *suits[] = {
        "Hearts", "Diamonds", "Clubs", "Spades"
    };

    char *ranks[] = {
        "6", "7", "8", "9", "10", "J", "Q", "K"
    };

    // Initialize random numbers
    srand(time(NULL));

    // Create the deck
    i = 0;

    for (suit = 0; suit < 4; suit++)
    {
        for (rank = 0; rank < 8; rank++)
        {
            deck[i] = suit * 8 + rank;
            i++;
        }
    }
    

    // Shuffle the deck
    for (i = 31; i > 0; i--)
    {
        j = rand() % (i + 1);
    
        temp = deck[i];
        deck[i] = deck[j];
        deck[j] = temp;
    }

    // Display the shuffled deck
    printf("Shuffled Omi Deck:\n\n");

    for (i = 0; i < 32; i++)
    {
        suit = deck[i] / 8;
        rank = deck[i] % 8;

        printf("%s of %s\n", ranks[rank], suits[suit]);
    }

    return 0;
}
