/**
 * @file BonusCard.hpp
 * @author Kater Ge
 * @brief Defines the BonusCard class.
 *
 * BonusCard represents a Space Craft: Orbiter card in the Mission Control
 * game. Bonus cards may be added to a set to double its score.
 */

#include <string>
#include "Card.hpp"

#ifndef BONUSCARD_HPP
#define BONUSCARD_HPP

/**
 * @class BonusCard
 * @brief Represents an Orbiter bonus card.
 */

class BonusCard : public Card {
 private:
    /** Name of the Orbiter*/
    std::string name;

 public:
    /**
     * @brief Constructs a BonusCard with a given name.
     *
     * @param name The identifier of the Orbiter card.
     */
    explicit BonusCard(const std::string& name);

    /**
     * @brief Destructor for BonusCard.
     */
    ~BonusCard() override;

    /**
     * @brief Returns the type of this card.
     *
     * @return A string identifying this card as a BonusCard.
     */
    std::string getType() const override;

    /**
     * @brief Returns a string representation of the card.
     *
     * @return A human-readable description of the BonusCard.
     */
    std::string toString() const override;
};

#endif
