#ifndef BONUSCARD_HPP
#define BONUSCARD_HPP

#include "Card.hpp"
#include <string>

class BonusCard : public Card {
 private: 

    std::string name;

 public:
    BonusCard(const std::string& name);
    ~BonusCard() override;

    std::string getType() const override;
    Std::string toString() const override;
};

#endif
