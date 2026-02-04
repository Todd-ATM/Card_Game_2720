#include "Player.hpp"

Player::Player() : playerHand() {}

Player::Player(std::string name) : playerHand(), name(name) {}

Player::~Player() = default;

void Player::addCard(Card*) {
    //TODO(Todd): Implement once Hand/Collection is pulled in
}

std::string Player::getName() {
    return name;
}
