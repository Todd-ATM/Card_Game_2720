#include "CrewCard.hpp"

CrewCard::CrewCard(char mission, int rank)
 : mission(mission), rank(rank) {}

CrewCard::~CrewCard() {}

char CrewCard::getMission() const {
    return mission;
}

int CrewCard::getRank() const {
    return rank;
}

std::string CrewCard::getType() const {
    return "CrewCard";
}

std::string CrewCard::toString() const {
    return "Crew [Mission: " + std::string(1, mission) + 
        ", Rank: " + std::to_string(rank) + "]";
}