#include <string>

#ifndef CARD_HPP
#define CARD_HPP



class Card {
 public:
        Card();
        virtual ~Card();

        virtual std::string getType() const = 0;
        virtual std::string toString() const = 0;
};

#endif
