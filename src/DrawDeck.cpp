#include "DrawDeck.hpp"
#include <random>
#include "Card.hpp"

DrawDeck::DrawDeck() : Collection() {
}

DrawDeck::~DrawDeck() = default;

void DrawDeck::swapCards(int a, int b) {
    Card* temp = cards[a];
    cards[a] = cards[b];
    cards[b] = temp;
}

Card* DrawDeck::DrawOneCard() {
    if (isEmpty()) {
        return nullptr;
    }
    return take_card(0);
}

void DrawDeck::shuffle() {
    std::random_device rd;//Creates a random seed source
    std::mt19937 gen(rd());//Used seed source to make random number generator
    for (int i = count - 1; i > 0; i--) {
        std::uniform_int_distribution<> distrib(0, i);
        //^^^ Creates the shuffle distribution range ^^^
        int j = distrib(gen);//Generates a random number j in the range
        swapCards(i, j);
    }
}
