#include "Collection.hpp"
#include "Card.hpp"

#ifndef HAND_HPP
#define HAND_HPP


class Hand : public Collection {
 public:
  Hand();
  ~Hand() override;
  bool HasCardWithRank(int rank);
  bool HasCardWithMission(char mission);
  Card* TakeCardWithRank(int rank);
  Card* TakeCardWithMission(char mission);
  int FindCardIndexRank(int rank);
  int FindCardIndexMission(char mission);
};

#endif
