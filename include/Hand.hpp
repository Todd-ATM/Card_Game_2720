#include <vector>
#include <iostream>
#include "Collection.hpp"
#include "Card.hpp"
#include "CrewCard.hpp"

#ifndef HAND_HPP
#define HAND_HPP


class Hand : public Collection {
 public:
  Hand();
  ~Hand() override;
  bool HasCardWithRank(int rank);
  bool HasCardWithMission(char mission);
  std::vector<int> FindCardIndexRank(int rank);
  std::vector<int> FindCardIndexMission(char mission);
  void displayCardAtIndex(int index);
  char getFirstCrewMission();
  int getFirstCrewRank();
};

#endif
