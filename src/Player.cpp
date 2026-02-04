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
