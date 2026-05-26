#ifndef GAME_H
#define GAME_H

#include "Character.h"
#include "Warrior.h"
#include "Mage.h"
#include "Archer.h"
#include "Stack.h"
#include "Queue.h"
#include "Move.h"
#include <vector>
#include <string>
using namespace std;

class Game {
private:
    Character* player1;
    Character* player2;
    Stack<Move> moveHistory;
    Queue<string> playerQueue;
    int roundCount;
    string lastWinner;

public:
    Game();
    ~Game();

    void createCharacter(int playerNum);
    void startBattle();
    void displayRound();
    void playerTurn(Character* attacker, Character* defender);
    void undoLastMove();
    void displayGameStats() const;

    Character* getWinner() const;
    string getLastWinner() const;
};

#endif
