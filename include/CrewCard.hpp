#include <string>
#include "Card.hpp"

#ifndef CREWCARD_HPP
#define CREWCARD_HPP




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
