#ifndef CREWCARD_HPP
#define CREWCARD_HPP

#include "Card.hpp"
#include <string>

class CrewCard : public Card {
 private:
    
    char mission;
    int rank;

 public:
    
    CrewCard(char mission, int rank);
    ~CrewCard() override;

    char getMission() const;
    int getRank() const;

    std::string getType() const override;
    std::string toString() const override;
};

#endif
