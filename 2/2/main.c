#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* card structure definition */
struct card {
    const char* face;   // 點數
    const char* suit;   // 花色
};

typedef struct card Card;

/* function prototypes */
void fillDeck(Card* const wDeck, const char* wFace[], const char* wSuit[]);
void shuffle(Card* const wDeck);
void deal(const Card* const wDeck);

int main(void)
{
    Card deck[52];   // 52 張牌

    /* initialize array of pointers */
    const char* face[] = {
        "Ace", "Deuce", "Three", "Four", "Five",
        "Six", "Seven", "Eight", "Nine", "Ten",
        "Jack", "Queen", "King"
    };

    const char* suit[] = {
        "Hearts", "Diamonds", "Clubs", "Spades"
    };

    srand(time(NULL));      // 設定亂數種子

    fillDeck(deck, face, suit); // 填牌
    shuffle(deck);              // 洗牌
    deal(deck);                 // 發牌

    return 0;
}

/* 將點數與花色填入 52 張牌 */
void fillDeck(Card* const wDeck,
    const char* wFace[],
    const char* wSuit[])
{
    int i;

    for (i = 0; i < 52; i++) {
        wDeck[i].face = wFace[i % 13];
        wDeck[i].suit = wSuit[i / 13];
    }
}

/* 洗牌 */
void shuffle(Card* const wDeck)
{
    int i, j;
    Card temp;

    for (i = 0; i < 52; i++) {
        j = rand() % 52;

        temp = wDeck[i];
        wDeck[i] = wDeck[j];
        wDeck[j] = temp;
    }
}

/* 發牌（印出來） */
void deal(const Card* const wDeck)
{
    int i;

    for (i = 0; i < 52; i++) {
        printf("%5s of %-8s%s",
            wDeck[i].face,
            wDeck[i].suit,
            (i + 1) % 4 ? "  " : "\n");
    }
}
