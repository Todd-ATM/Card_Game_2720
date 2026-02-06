#include "Game.hpp"
#include <iostream>

//default constructor
Game::Game() {
    currentPlayer = nullptr;
    turnCount = 0;
}

void Game::start() {
    std::cout << R"(

=================================
        Mission Control
=================================

welcome to the card game Mission Control

Your goal is to build your space program by recruiting talent 
sets with matching Mission or Rank Cards.

play alternates between players on each turn.
on each turn you may:
- Draw three cards from the talent pool
- Ask Opponent for a card by a rank or mission

lay down sets of cards with matching Ranks or Missions
to score points.

The Game ends when the talent pool is empty.
=================================

)" << std::endl;
    buildDeck();
    //deck.shuffle()
    currentPlayer = &human;
    gameLoop();
    std::cout << "The Final Scores" << std::endl;
    int humanScore = calculateFinalScore(human);
    int aiScore = calculateFinalScore(ai);;
    std::cout << human.getName() << ": " << humanScore << std::endl;
    std::cout << ai.getName() << ": " << aiScore << std::endl;
    if (humanScore > aiScore) {
        std::cout << human.getName() << " wins" << std::endl;
    } else if (aiScore > humanScore) {
        std::cout << ai.getName() << " wins" << std::endl;
    } else {
        std::cout << "It's a tie" << std::endl;
    }
}

bool Game::isGameOver() {
    //TODO(Todd): implement checks with DrawDeck class once pulled
    return deck.isEmpty();
}

void Game::gameLoop() {
    while (!isGameOver()) {
        std::cout << R"(

=================================
)" << std::endl;
        std::cout << currentPlayer->getName() << " TURN" << std::endl;
        std::cout << R"(
=================================
        )" << std::endl;
        Player* opponent = getOpponent();
        takeTurn(opponent);
        switchTurn();
        turnCount++;
    }
}

Player* Game::getOpponent() {
    if (currentPlayer == &human) {
        return &ai;
    }
    return &human;
}

void Game::takeTurn(Player* opponent) {
    RecruitDecision Decision = currentPlayer->chooseRecruitAction();

    if (Decision == RecruitDecision::RecruitFromMissionControl) {
        Player::AskRequest req = currentPlayer->chooseAskRequest();

        if (req.type == Player::AskType::Mission) {
            char m = req.mission;

            if (!currentPlayer->hasMission(m)) {
                std::cout << R"(
- You need to ask opponent for a mission already within your own hand:
- Drawing one card from the top of the deck instead
)" << std::endl;
            Card* Drawn = deck.take_card(0);
            if (Drawn == nullptr) {
                return;
            }
            currentPlayer->addCard(Drawn);
            return;
            }

            if (opponent->hasMission(m)) {
                Card* received = opponent->giveCardByMission(m);
                std::cout << currentPlayer->getName() << R"(received a card with the mission )" << m;

                if (!currentPlayer->layDownImmediateSet(received)) {
                    currentPlayer->addCard(received);
                }
                return;
            } else {
                std::cout << "Opponent has no mission " << m << std::endl;
                std::cout << R"(Drawing one card off the top of the deck)" << std::endl;
                Card* Drawn = deck.take_card(0);
                if (Drawn == nullptr) {
                    return;
                }
                currentPlayer->addCard(Drawn);
                return;
            }
        }

        if (req.type == Player::AskType::Rank) {
            int r = req.rank;

            if (!currentPlayer->hasRank(r)) {
                std::cout << R"(
- You need to ask opponent for a rank already within your own hand:
- Drawing one card from the top of the deck instead
)" << std::endl;
            Card* Drawn = deck.take_card(0);
            if (Drawn == nullptr) {
                return;
            }
            currentPlayer->addCard(Drawn);
            return;
            }

            if (opponent->hasRank(r)) {
                Card* received = opponent->giveCardByRank(r);
                std::cout << currentPlayer->getName() << R"( received a card with rank )" << r;
                if (!currentPlayer->layDownImmediateSet(received)) {
                    currentPlayer->addCard(received);
                }
                return;
            } else {
                std::cout << "Opponent has no rank " << r << std::endl;
                std::cout << R"(Drawing one card off the top of the deck)" << std::endl;
                Card* Drawn = deck.take_card(0);
                if (Drawn == nullptr) {
                    return;
                }
                currentPlayer->addCard(Drawn);
                return;
            }
        }
    } else if (Decision == RecruitDecision::Draw3) {
        std::cout << "You picked Draw 3 cards" << std::endl;
        for (int i = 0; i < 3; i++) {
            Card* Drawn = deck.take_card(0);
            if (Drawn == nullptr) {
                break;
            }
            currentPlayer->addCard(Drawn);
        }
        std::cout << R"(Drawn up to 3 cards: the deck size is now )" << deck.size()
        << std::endl;
        std::cout << currentPlayer->getName() << R"( Hand size is now )"
        << currentPlayer->getHandSize() << std::endl;
    }
}

void Game::switchTurn() {
    if (currentPlayer == &human) {
        currentPlayer = &ai;
    } else {
        currentPlayer = &human;
    }
}

Game::~Game() {
    //do something eventually
}

void Game::buildDeck() {
    //orbiters
    deck.add_card(new BonusCard("KJ"));
    deck.add_card(new BonusCard("DV"));
    deck.add_card(new BonusCard("MJ"));

    //crew cards
    char Missions[] = {'I', 'F', 'M', 'G'};
    for (char c : Missions) {
        for (int i = 1; i <= 4; i++) {
            deck.add_card(new CrewCard(c, i));
        }
    }
}

int Game::calculateFinalScore(const Player& p) {
    int totalScore = 0;
    const std::vector<CardSet*>& sets = p.getHiredSets();
    for (CardSet* s : sets) {
        if (s != nullptr) {
            totalScore += s->getScore();
        }
    }
    return totalScore;
}
