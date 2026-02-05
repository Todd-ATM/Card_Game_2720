#include "HumanPlayer.hpp"

HumanPlayer::HumanPlayer() : Player("Human Player") {}

RecruitDecision HumanPlayer::chooseRecruitAction() {
    while (true) {
        int Input;
        std::cout << R"(

==================
Choose an Action:
1) draw three cards from top of deck
2) Recruit From Mission Control
)" << std::endl;
        std::cin >> Input;
        //exception handling
        if (!std::cin) { //if user enters non int
            std::cin.clear();
            std::cin.ignore(100, '\n');
            std::cout << "Please enter valid input" << std::endl;
            continue;
        }
        if (Input == 1) {
            return RecruitDecision::Draw3;
        } else if (Input == 2) {
            return RecruitDecision::RecruitFromMissionControl;
        } else {
            std::cout << "ERROR, Invalid Input" << std::endl;
            continue;
        }
        }
}

int HumanPlayer::chooseCardToGive(std::vector<int> cards) {
    std::cout << "Opponent asks for a card. choose a card to give" << std::endl;
    for (int NumOfCard : cards) {
        std::cout << "Hand Index: " << NumOfCard << std::endl;
        playerHand.displayCardAtIndex(NumOfCard);
    }
    while (true) {
        int chosen;
        std::cout << "Enter hand index number to give";
        std::cin >> chosen;
        //exception handling
        if (!std::cin) { //if user enters non int
            std::cin.clear();
            std::cin.ignore(100, '\n');
            std::cout << "Please enter valid input" << std::endl;
            continue;
        }
        for (int i = 0; i < cards.size(); i++) {
            if (cards[i] == chosen) {
                return chosen;
            }
        }
        std::cout << R"(That is not a valid option. Choose one of the listed Indices)" << std::endl;
    }
    return cards[0];
}
