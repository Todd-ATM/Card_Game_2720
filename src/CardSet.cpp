#include "CardSet.hpp"
#include "Card.hpp"
#include "CrewCard.hpp"
#include "BonusCard.hpp"

CardSet::CardSet() : Collection() {
    SetType_ = SetType::None;
    SetRank = 0;
    SetMission = '0';
    hasOrbiter = false;
}

CardSet::~CardSet() = default;

const CrewCard* CardSet::isCrew(Card* c) {
    return dynamic_cast<CrewCard*>(c);
}

const BonusCard* CardSet::isBonus(Card* c) {
    return dynamic_cast<BonusCard*>(c);
}

bool CardSet::CanAddCrewCard(CrewCard* crew) {
    if (crew == nullptr) {
        return false;
    }
/* This section below counts the amount of cards in the cardset already
and finds the first crew card (this will be used to compare rank and mission
of cards added with the rank and mission of the first card)*/
    int CrewCardCount = 0;
    const CrewCard* FirstCard = nullptr;
    for (int i = 0; i < count; i++) {
        const CrewCard* c = isCrew(cards[i]);
        if (c != nullptr) {
            CrewCardCount++;
            if (FirstCard == nullptr) {
                FirstCard = c;
            }
        }
    }
    if (CrewCardCount == 0) { //Any crew can start set if set is empty
        return true;
    }
    if (SetType_ == SetType::ByRank) { //Enforces rank set type
        return crew->getRank() == SetRank;
    }
    if (SetType_ == SetType::ByMission) { //Enforces mission set type
        return crew->getMission() == SetMission;
    }

    if (FirstCard == nullptr) { //FirstCard should not be empty by this point
        return false;  //So this double checks if it
    }
    bool SameRank = (crew->getRank() == FirstCard->getRank());
    bool SameMission = (crew->getMission() == FirstCard->getMission());
    return SameRank || SameMission;
}
