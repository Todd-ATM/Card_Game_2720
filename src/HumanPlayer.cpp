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
