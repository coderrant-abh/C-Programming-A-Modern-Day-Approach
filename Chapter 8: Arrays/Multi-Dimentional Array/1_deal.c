/*  Deals a random hand of Cards without repeating any card */
#include <stdbool.h> // C99 only
#include <stdio.h>
#include <stdlib.h>  // Provides functions for generating random numbers; rand(), srand()
#include <time.h>    // Provides the time() function

#define NUM_SUITS 4
#define NUM_RANKS 13

int main(void) {
    bool in_hand[NUM_SUITS][NUM_RANKS] = {false};
    /*****************************************************************************
    *  Why false?
    * 
    *  'false' meaning that card has not been selected yet. This initializes the
    *   first element to false and, importantly, all remaining elements are also
    *   automatically initialized to zero, which is equivalent to false for bool.
    ******************************************************************************/
    int num_cards, rank, suit;

    const char rank_code[] = {'2', '3', '4', '5', '6', '7', '8', '9',
                              'T', 'J', 'Q', 'K', 'A'}; // here 'T' represents 10
    const char suit_code[] = {'C', 'D', 'H', 'S'};

    srand((unsigned) time(NULL));

    printf("Enter number of cards in hand: ");
    scanf("%d", &num_cards);

    printf("Your hand:");
    
    while (num_cards > 0) {
        suit = rand() % NUM_SUITS;  // picks a random suit
        rank = rand() % NUM_RANKS;  // picks a random rank

        if (!in_hand[suit][rank]) {
            in_hand[suit][rank] = true;
            num_cards--;
            printf(" %c%c", rank_code[rank], suit_code[suit]);
        }
    }
    printf("\n");

    return 0;
}

/*******************************************************************************************
*   Notice the initializer for the in_hand array:
*       bool in_hand[NUM_SUITS][NUM_RANKS] = {false};
*   
*   Even though in_hand is a two dimentional array, we can use a single pair of braces
*   (at the risk of possibly incurring a warning from the compiler). Also we've supplied
*   only one the value in the initializer, knowing that the compiler will fill in 0 (false)
*   for the other elements. 
********************************************************************************************/