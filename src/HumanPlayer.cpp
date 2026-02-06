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

Player::AskRequest HumanPlayer::chooseAskRequest() {
    char mission;
    int rank, decision;
    while (true) {
        std::cout << R"(
What card would you like to ask the opponent for?

1. Rank
2. Mission)" << std::endl;
        std::cin >> decision;
        //exception handling
        if (!std::cin) { //if user enters non int
            std::cin.clear();
            std::cin.ignore(100, '\n');
            std::cout << "Please enter valid input" << std::endl;
            continue;
        }

        if (decision == 1) {
            while (true) {
                std::cout << R"(which Number rank would you like to ask for? 1-4)" << std::endl;
                std::cin >> rank;
                //exception handling
                if (!std::cin) { //if user enters non int
                    std::cin.clear();
                    std::cin.ignore(100, '\n');
                    std::cout << "Please enter valid input" << std::endl;
                    continue;
                }

                if (rank >= 1 && rank <= 4) {
                    return Player::AskRequest{Player::AskType::Rank, ' ', rank};
                }

                std::cout << "Please enter valid input" << std::endl;
            }
        }

        if (decision == 2) {
            while (true) {
                std::cout << R"(which Mission would you like to ask for? I,F,M,G)" << std::endl;
                std::cin >> mission;
                //exception handling
                if (!std::cin) {
                    std::cin.clear();
                    std::cin.ignore(100, '\n');
                    std::cout << "Please enter valid input" << std::endl;
                    continue;
                }

                if (mission == 'I' ||
                    mission == 'F' ||
                    mission == 'M' ||
                    mission == 'G') {
                return Player::AskRequest{Player::AskType::Mission, mission, 0};
                }

                std::cout << "please enter valid input" << std::endl;
            }
        }
        std::cout << "Please enter valid input" << std::endl;
    }
}
