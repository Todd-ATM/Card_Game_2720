#include "BonusCard.hpp"

BonusCard::BonusCard(const std::string& name)
: name(name) {}

BonusCard::~BonusCard() {}

std::string BonusCard::getType() const {
    return "BonusCard";
}

std::string BonusCard::toString() const {
    return "Orbiter: " + name;
}
