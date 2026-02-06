#include "CardSet.hpp"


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

bool CardSet::CanAddCrewCard(const CrewCard* crew) {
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

bool CardSet::CanAddOrbiterCard(const BonusCard* orbiter) {
    if (orbiter == nullptr) {
        return false;
    }
    if (hasOrbiter == true) {
        return false;
    }
    if (sizeValid() == false) {
        return false;
    }
    return true;
}
/* This function adds the cards to the set
It is bool instead of void so that we can know 
for sure whether the card was sucessfully added*/
bool CardSet::AddCard(Card* c) {
    if (c == nullptr) {
        return false;
    }
    const CrewCard* crew = isCrew(c);
    if (crew != nullptr) {
        if (CanAddCrewCard(crew) == false) {
            return false;
        }
        /*Finds first card in the set and copies its properties
        aka the rank and mission of the card 
        (For comparing incoming cards)*/
        int CrewCountPreAdd = 0;
        const CrewCard* FirstCrew = nullptr;
        for (int i = 0; i < count; i++) {
            const CrewCard* crd = isCrew(cards[i]);
            if (crd != nullptr) {
                CrewCountPreAdd++;
                if (FirstCrew == nullptr) {
                FirstCrew = crd;
            }
        }
    }
    Collection::add_card(c);
    if (SetType_ == SetType::None) {
        if (CrewCountPreAdd == 0) {
            SetRank = crew->getRank();
            SetMission = crew->getMission();
        } else if (CrewCountPreAdd == 1 && FirstCrew != nullptr) {
            bool SameRank = (crew->getRank() == FirstCrew->getRank());
            bool SameMission = (crew->getMission() == FirstCrew->getMission());
            if (SameRank == true) {
                SetType_ = SetType::ByRank;
                SetRank = FirstCrew->getRank();
            } else if (SameMission == true) {
                SetType_ = SetType::ByMission;
                SetMission = FirstCrew->getMission();
            }
        }
    }
    return true;
  }

  const BonusCard* bonus = isBonus(c);
  if (bonus != nullptr) {
    if (CanAddOrbiterCard(bonus) == false) {
        return false;
    }
    Collection::add_card(c);
    hasOrbiter = true;
    return true;
  }
  return false;
  /*This should only run if the
  card trying to be added is not crew or bonus*/
}

bool CardSet::sizeValid() {
    int CrewCount = 0;
    for (int i = 0; i < count; i++) {
        if (isCrew(cards[i]) != nullptr) {
            CrewCount++;
        }
    }
    if (CrewCount >= 2) {
        return true;
    } else {
        return false;
    }
}

bool CardSet::HasOrbiter() {
    return hasOrbiter;
}

CardSet::SetType CardSet::getSetType() {
    if (SetType_ != SetType::None) {
        return SetType_;
    }
    const CrewCard* firstCard = nullptr;
    const CrewCard* secondCard = nullptr;
    for (int i = 0; i < count; i++) {
        const CrewCard* c = isCrew(cards[i]);
        if (c == nullptr) {
            continue;
        }
        if (firstCard == nullptr) {
            firstCard = c;
        } else {
            secondCard = c;
            break;
        }
    }
    if (firstCard && secondCard != nullptr) {
    if (firstCard->getRank() == secondCard->getRank()) {
        return SetType::ByRank;
    } else if (firstCard->getMission() == secondCard->getMission()) {
        return SetType::ByMission;
    }
    }
    return SetType::None;
}

int CardSet::getScore() {
    if (sizeValid() == false) {
        return 0;
    }
    int SumOfRanks = 0;
    int CardsCounted = 0;
    for (int i = 0; i < count; i++) {
        const CrewCard* scoreCard = isCrew(cards[i]);
        if (scoreCard != nullptr) {
            SumOfRanks += scoreCard->getRank();
            CardsCounted++;
        }
    }
    int finalScore = 0;
    SetType type = getSetType();
    if (type == SetType::ByRank) {
        finalScore = SumOfRanks;
    } else {
        finalScore = SumOfRanks + CardsCounted;
    }
    if (hasOrbiter == true) {
        finalScore *= 2;
    }
    return finalScore;
}


