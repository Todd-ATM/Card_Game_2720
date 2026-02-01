#include "Collection.hpp"
#include "Card.hpp"

#ifndef HAND_HPP
#define HAND_HPP


class Hand : public Collection
{
    public:
        Hand();
        ~Hand() override
        bool HasCardWithRank(int rank);  //Checks if the person has a card with the specified rank in their hand
        bool HasCardWithMission(char mission);  //Same as above function but checks mission
        Card* TakeCardWithRank(int rank);   //Takes out the card with the correct rank
        Card* TakeCardWithMission(char mission);   //Takes out card with the correct mission
        int FindCardIndexRank(int rank);   //Searches the hand for a card of the right rank and returns the index
        int FindCardIndexMission(char mission);   //Same as above function but searches for the right mission

};

#endif