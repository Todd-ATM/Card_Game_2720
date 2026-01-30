/**
 * @file Card.hpp
 * @author Kater Ge
 * @brief Defines the abstract Card base class.
 *
 * Card is the abstract parent class for all cards in the Mission Control
 * game.
 */

#include <string>

#ifndef CARD_HPP
#define CARD_HPP

/**
 * @class Card
 * @brief Abstract base class representing a card.
 */
class Card {
 public:
    /**
     * @brief Default constructor for Card.
     */
    Card();

    /**
     * @brief Virtual destructor for Card.
     */
    virtual ~Card();

    /**
     * @brief Returns the type of the card.
     *
     * @return A string identifying the card type.
     */
    virtual std::string getType() const = 0;

    /**
     * @brief Returns a string representation of the card.
     *
     * @return A readable description of the card.
     */
    virtual std::string toString() const = 0;
};

#endif
