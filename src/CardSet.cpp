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

