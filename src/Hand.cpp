#include "Hand.hpp"


Hand::Hand() = default;
Hand::~Hand() = default;

bool Hand::HasCardWithMission(char mission) {
  if (mission != 'I' && mission != 'F' && mission != 'M' && mission != 'G') {
    return false;
  }
  for (int i = 0; i < count; i++) {
    CrewCard* crew = dynamic_cast<CrewCard*>(cards[i]);
    if (crew != nullptr) {
        char c = crew->getMission();
        if (c == mission) {
            return true;
        }
    }
  }
  return false;
}

bool Hand::HasCardWithRank(int rank) {
  if (rank > 4 || rank < 1) {
    return false;
  }
  for (int i = 0; i < count; i++) {
    CrewCard* crew = dynamic_cast<CrewCard*>(cards[i]);
    if (crew != nullptr) {
        int j = crew->getRank();
        if (j == rank) {
            return true;
        }
    }
  }
  return false;
}




std::vector<int> Hand::FindCardIndexMission(char mission) {
  std::vector<int> CardsMissionIndexes;
  for (int i = 0; i < count; i++) {
    CrewCard* crew = dynamic_cast<CrewCard*>(cards[i]);
    if (crew != nullptr) {
      char c = crew->getMission();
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
    CrewCard* crew = dynamic_cast<CrewCard*>(cards[i]);
    if (crew != nullptr) {
      int j = crew->getRank();
      if (j == rank) {
        CardsRankIndexes.push_back(i);
      }
    }
  }
  return CardsRankIndexes;
}

void Hand::displayCardAtIndex(int index) {
    CrewCard* crew = dynamic_cast<CrewCard*>(cards[index]);
    if (crew != nullptr) {
     std::cout << "This cards rank is" << crew->getRank() << std::endl;
     std::cout << "This cards mission is" << crew->getMission() << std::endl;
    }
}

char Hand::getFirstCrewMission() {
  for (int i = 0; i < count; i++) {
    CrewCard* crew = dynamic_cast<CrewCard*>(cards[i]);
    if (crew != nullptr) {
      return crew->getMission();
    }
  }
  return 'I'; //default
}

int Hand::getFirstCrewRank() {
  for (int i = 0; i < count; i++) {
    CrewCard* crew = dynamic_cast<CrewCard*>(cards[i]);
    if (crew != nullptr) {
      return crew->getRank();
    }
  }
  return 1;
}








