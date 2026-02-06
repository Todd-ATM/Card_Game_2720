#include "Player.hpp"

Player::Player() : playerHand() {}

Player::Player(std::string name) : playerHand(), name(name) {}

Player::~Player() {
    //deletes so no memory leak
    for (CardSet* s : hiredSets) {
        delete s;
    }
}

void Player::addCard(Card* c) {
    playerHand.add_card(c);
}

std::string Player::getName() {
    return name;
}

int Player::getHandSize() {
    return playerHand.size();
}

const std::vector<CardSet*>& Player::getHiredSets() const {
    return hiredSets;
}

bool Player::hasMission(char mission) {
    return playerHand.HasCardWithMission(mission);
}

bool Player::hasRank(int rank) {
    return playerHand.HasCardWithRank(rank);
}

std::vector<int> Player::findMissionIndices(char mission) {
    return playerHand.FindCardIndexMission(mission);
}

std::vector<int> Player::findRankIndices(int rank) {
    return playerHand.FindCardIndexRank(rank);
}

Card* Player::giveCardByMission(char mission) {
    //indices for Missions
    std::vector<int> missionIndexes = playerHand.FindCardIndexMission(mission);
    if (missionIndexes.empty()) {
        return nullptr;
    }

    int CardToGiveAway = chooseCardToGive(missionIndexes);
    return playerHand.take_card(CardToGiveAway);
}

Card* Player::giveCardByRank(int rank) {
    //indices for Ranks
    std::vector<int> rankIndices = playerHand.FindCardIndexRank(rank);

    if (rankIndices.empty()) {
        return nullptr;
    }

    int cardToGiveAway = chooseCardToGive(rankIndices);
    return playerHand.take_card(cardToGiveAway);
}

bool Player::layDownImmediateSet(Card* received) {
    if (received == nullptr) { return false;}

    CrewCard* layDownCard = dynamic_cast<CrewCard*>(received);
    if (layDownCard == nullptr) {
        return false;
    }

    char m = layDownCard->getMission();
    int r = layDownCard->getRank();

    std::vector<int> indexesOfMissions = playerHand.FindCardIndexMission(m);
    std::vector<int> indexesOfRanks = playerHand.FindCardIndexMission(r);

    int matchingCardsIndex = 0;

    if (!indexesOfMissions.empty()) {
        matchingCardsIndex = indexesOfMissions[0];
    } else if (!indexesOfRanks.empty()) {
        matchingCardsIndex = indexesOfMissions[0];
    }

    Card* fromHand = playerHand.take_card(matchingCardsIndex);

    CardSet* newSet = new CardSet();

    if (!newSet->AddCard(fromHand)) {
        playerHand.add_card(fromHand);
        delete newSet;
        return false;
    }

    if (!newSet->AddCard(received)) {
        playerHand.add_card(received);
        playerHand.add_card(fromHand);
        delete newSet;
        return false;
    }

    hiredSets.push_back(newSet);
    return true;
}
