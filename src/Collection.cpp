#include "Collection.hpp"

Collection::Collection() {
    for (int i = 0; i < max_cards; i++) {
        cards[i] = nullptr;
    }
}

Collection::~Collection() {
    for (int i = 0; i < max_cards; i++) {
        delete cards[i];     //deletes the card in each spot of the arrau
        cards[i] = nullptr;  //replaces empty spots with null pointers
    }
}


void Collection::add_card(Card* c) {
    cards[count] = c;    //Adds card c to the end of the array
    count++;
}

Card* Collection::take_card(int index) {
    if (count <= 0) { //if count is 0 or less than just return nullptr
        return nullptr;
    }
    if (index < 0 || index >= count) { //if index is out of range return nullptr
        return nullptr;
    }
    Card* out = cards[index];   //Creates a pointer to hold the card we take out
    for (int i = index; i+1 < count; i++) {
        cards[i] = cards[i + 1];   //Shifts every card one space to the left
    }
    cards[count - 1] = nullptr;   //Replaces the last spot with a nullptr
    count--;   //The array is now 1 spot smaller

    return out;   //Returns the card we removed
}

bool Collection::isEmpty() {
  return count == 0;
}

int Collection::size() {
  return count;
}
