#include "Player.hpp"

Player::Player() : playerHand() {}

Player::Player(std::string name) : playerHand(), name(name) {}

Player::~Player() = default;

void Player::addCard(Card* c) {
    playerHand.add_card(c);
}

std::string Player::getName() {
    return name;
}

int Player::getHandSize() {
    return playerHand.size();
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
