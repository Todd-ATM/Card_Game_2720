#include "Collection.hpp"
#include "Card.hpp"
#include "CrewCard.hpp"
#include "BonusCard.hpp

#ifndef CARDSET_HPP
#define CARDSET_HPP

class Cardset : public Collection
{
    public:
        enum SetType
        {
            None,
            ByRank,
            ByMission
        };

        Cardset();   //Constructor
        ~Cardset() override;   //Destructor
        bool AddCard(Card* c)  //checks if a card is valid to add to the set
        bool sizeValid();   //Makes sure their is at least 2 cards in a set
        bool OrbiterCard();   //Checks if there is an orbiter card added to the set and doubles the points if true
        SetType getSetType();   //Uses enum to know what rules our set must follow
        int score();

    private:
        SetType SetType_;  //Used to know if the set will follow a mission or rank
        int SetRank;   //Sets the rank number that the set will follow if SetType_ = ByRank
        char SetMission;   //Sets the mission that the set will follow if SetType_ = ByMission
        bool hasOrbiter;  //Checks if the set already has an orbiter card applied


};

#endif