#include "AiPlayer.hpp"

AiPlayer::AiPlayer() : Player("Ai Player") {}

RecruitDecision AiPlayer::chooseRecruitAction() {
    aiTurns++; //increment each turn
    if (aiTurns % 2 == 1) {
        return RecruitDecision::Draw3;
    }

    return RecruitDecision::RecruitFromMissionControl;
}

int AiPlayer::chooseCardToGive(std::vector<int> cardOptions) {
    return cardOptions[0]; //alway's picks first option
}

Player::AskRequest AiPlayer::chooseAskRequest() {
    if (aiTurns % 4 == 0) {
        int rank = playerHand.getFirstCrewRank();
        return Player::AskRequest{Player::AskType::Rank, ' ', rank};
    } else {
        char mission = playerHand.getFirstCrewMission();
        return Player::AskRequest{Player::AskType::Mission, mission, 0};
    }
}
