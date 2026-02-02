#include "Player.hpp"

Player::Player() : playerHand(nullptr), name("Unknown Player") {}

Player::~Player() = default;

void Player::addCard(Card*) {
    //TODO(Todd): Implement once Hand/Collection is pulled in
}

std::string Player::getName() {
    return name;
}

void Player::setName(std::string newName) {
    this->name = newName;
}