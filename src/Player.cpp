#include "Player.hpp"

Player::Player() : playerHand(nullptr) {}

Player::Player(std::string name) : playerHand(nullptr), name(name) {}

Player::~Player() = default;

void Player::addCard(Card*) {
    //TODO(Todd): Implement once Hand/Collection is pulled in
}

std::string Player::getName() {
    return name;
}
