#include "Collection.hpp"
#include "Card.hpp"

#ifndef DRAWDECK_HPP
#define DRAWDECK_HPP

class Drawdeck : public Collection
{
    public:
        Drawdeck();    //Constructor
        ~Drawdeck() override;   //Destructor
        void shuffle();   // Shuffles the deck
        void DrawThreeCards(Collection& spot);  //Takes the top 3 cards and adds them to the collection stated
        void swapCards(int a, int b);   //Swaps the position of cards a and b (used by shuffle)
};

#endif