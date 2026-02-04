#include "Collection.hpp"
#include "Card.hpp"

#ifndef DRAWDECK_HPP
#define DRAWDECK_HPP

class Drawdeck : public Collection{
 public:
  Drawdeck();//Constructor
  ~Drawdeck() override;//Destructor
  void shuffle();//Shuffles the deck
  Card* DrawOneCard();//Draws One Card
  void DrawThreeCards(const Collection& spot);//Draws 3 cards
  void swapCards(int a, int b);//Swaps the position of cards a and b
};

#endif
