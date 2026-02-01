#include <array>
#include "Card.hpp"

#ifndef COLLECTION_HPP
#define COLLECTION_HPP

class Collection
{
    private:
        int max_cards = 19;
        Card* cards[max_cards];
        int count = 0;   //Used to keep track of the size of each collection

    public:
        Collection();    //Constructor
        virtual ~Collection();    //Destructor 
        virtual void add_card(Card* c);    //Adds a card to the end of the array
        virtual Card* take_card(int index);    //Removes a card from the index given
        int size();    //Returns the amount of cards in the collection
        bool isEmpty();   //Checks if the collection is empty   (can use to check when the game should end)
        
};

#endif