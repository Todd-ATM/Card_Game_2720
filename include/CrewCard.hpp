/**
 * @file CrewCard.hpp
 * @author Kater Ge
 * @brief Defines the CrewCard class.
 *
 * CrewCard represents a crew member card in the Mission Control game.
 * Each CrewCard has an assigned mission and a rank, which are used to
 * form sets and calculate scores.
 */

#include <string>
#include "Card.hpp"

#ifndef CREWCARD_HPP
#define CREWCARD_HPP

/**
 * @class CrewCard
 * @brief Represents a crew member card.
 */
class CrewCard : public Card {
 private:
    /** Mission identifier*/
    char mission;

    /** Rank value (1 = Specialist, 4 = Mission Leader). */
    int rank;

 public:
    /**
     * @brief Constructs a CrewCard with a given mission and rank.
     *
     * @param mission The mission identifier for the crew member.
     * @param rank The rank value of the crew member.
     */
    CrewCard(char mission, int rank);

    /**
     * @brief Destructor for CrewCard.
     */
    ~CrewCard() override;

    /**
     * @brief Returns the mission of the crew card.
     *
     * @return The mission character.
     */
    char getMission() const;

    /**
     * @brief Returns the rank of the crew card.
     *
     * @return The rank value.
     */
    int getRank() const;

    /**
     * @brief Returns the type of this card.
     *
     * @return A string identifying this card as a CrewCard.
     */
    std::string getType() const override;

    /**
     * @brief Returns a string representation of the card.
     *
     * @return A human-readable description of the CrewCard.
     */
    std::string toString() const override;
};

#endif
