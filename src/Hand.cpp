#include "Hand.hpp"


Hand::Hand() = default;
Hand::~Hand() = default;

bool Hand::HasCardWithMission(char mission) {
  if (mission != 'I' && mission != 'F' && mission != 'M' && mission != 'G') {
    return false;
  }
  for (int i = 0; i < count; i++) {
    char c = cards[i]->getMission();
    if (c == mission) {
        return true;
    }
  }
  return false;
}

bool Hand::HasCardWithRank(int rank) {
  if (rank > 4 || rank < 1) {
    return false;
  }
  for (int i = 0; i < count; i++) {
    int j = cards[i]->getRank();
    if (j == rank) {
        return true;
    }
  }
  return false;
}


std::vector<int> Hand::FindCardIndexMission(char mission) {
  std::vector<int> CardsMissionIndexes;
  for (int i = 0; i < count; i++) {
    std::string cardType = cards[i]->getType();
    if (cardType == "CrewCard") {
      char c = cards[i]->getMission();
      if (c == mission) {
        CardsMissionIndexes.push_back(i);
      }
    }
  }
  return CardsMissionIndexes;
}


std::vector<int> Hand::FindCardIndexRank(int rank) {
  std::vector<int> CardsRankIndexes;
  for (int i = 0; i < count; i++) {
    std::string cardType = cards[i]->getType();
    if (cardType == "CrewCard") {
      int j = cards[i]->getRank();
      if (j == rank) {
        CardsRankIndexes.push_back(i);
      }
    }
  }
  return CardsRankIndexes;
}

void Hand::displayCardAtIndex(int index) {
    std::cout << "This cards rank is" << cards[index]->getRank() << endl;
    std::cout << "This cards mission is" << cards[index]->getMission() << endl;
}









