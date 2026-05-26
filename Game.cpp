#include "Game.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

Game::Game() {
    player1 = NULL;
    player2 = NULL;
    roundCount = 0;
    lastWinner = "";
    srand(time(0));
}

Game::~Game() {
    if (player1) delete player1;
    if (player2) delete player2;
}

void Game::createCharacter(int playerNum) {
    int choice;
    string name;

    cout << "\nPlayer " << playerNum << ", choose your character:\n";
    cout << "1. Warrior (High HP, Balanced Attack/Defense)\n";
    cout << "2. Mage (Low HP, High Attack, Special Ability)\n";
    cout << "3. Archer (Medium HP, Good Attack, Limited Arrows)\n";
    cout << "Enter choice: ";
    cin >> choice;

    cin.ignore();
    cout << "Enter character name: ";
    getline(cin, name);

    if (playerNum == 1) {
        switch(choice) {
            case 1: player1 = new Warrior(name); break;
            case 2: player1 = new Mage(name); break;
            case 3: player1 = new Archer(name); break;
            default: player1 = new Warrior(name);
        }
    } else {
        switch(choice) {
            case 1: player2 = new Warrior(name); break;
            case 2: player2 = new Mage(name); break;
            case 3: player2 = new Archer(name); break;
            default: player2 = new Warrior(name);
        }
    }
}

void Game::startBattle() {
    cout << "\n==========================================\n";
    cout << "           BATTLE START\n";
    cout << "==========================================\n\n";
    cout << "   " << player1->getName() << " (" << player1->getType() << ")\n";
    cout << "              VS\n";
    cout << "   " << player2->getName() << " (" << player2->getType() << ")\n\n";

    Character* attacker = player1;
    Character* defender = player2;
    roundCount = 0;

    while (player1->isAlive() && player2->isAlive()) {
        roundCount++;
        displayRound();
        playerTurn(attacker, defender);
        if (!defender->isAlive()) break;
        swap(attacker, defender);
    }

    if (player1->isAlive()) {
        lastWinner = player1->getName();
    } else {
        lastWinner = player2->getName();
    }

    displayGameStats();
}

void Game::displayRound() {
    cout << "\n========== ROUND " << roundCount << " ==========\n";
    player1->display();
    cout << "\n";
    player2->display();
}

void Game::playerTurn(Character* attacker, Character* defender) {
    int choice;

    cout << "\n--- " << attacker->getName() << "'s Turn ---\n";
    cout << "1. Basic Attack\n";
    cout << "2. Special Ability (" << attacker->getAbilityName() << ")\n";
    cout << "3. View Move History\n";
    cout << "Choose action: ";
    cin >> choice;

    int damage = 0;

    if (choice == 1) {
        damage = attacker->performAttack();
        Move move(attacker->getName(), "Basic Attack", damage);
        moveHistory.push(move);
        cout << "\n" << attacker->getName() << " attacks for " << damage << " damage!\n";
    } else if (choice == 2) {
        attacker->specialAbility();
        damage = attacker->performAttack();
        Move move(attacker->getName(), attacker->getAbilityName(), damage);
        moveHistory.push(move);
        cout << attacker->getName() << " uses " << attacker->getAbilityName() << "!\n";
        cout << defender->getName() << " takes " << damage << " damage!\n";
    } else if (choice == 3) {
        cout << "\n--- Move History (Last 5) ---\n";
        Stack<Move> tempStack = moveHistory;
        int count = 0;
        while (!tempStack.isEmpty() && count < 5) {
            Move m = tempStack.pop();
            cout << m.playerName << " - " << m.action << " (" << m.damage << " dmg)\n";
            count++;
        }
        cout << "-------------------------------\n";
        return;
    }

    defender->takeDamage(damage);
}

void Game::undoLastMove() {
    if (!moveHistory.isEmpty()) {
        Move lastMove = moveHistory.pop();
        cout << "Undid: " << lastMove.playerName << "'s " << lastMove.action << "\n";
    }
}

void Game::displayGameStats() const {
    cout << "\n==========================================\n";
    cout << "          BATTLE COMPLETE\n";
    cout << "==========================================\n\n";
    cout << "Total Rounds: " << roundCount << "\n";
    cout << "Winner: " << lastWinner << "\n";

    int moveCount = moveHistory.size();
    cout << "Total Moves: " << moveCount << "\n\n";
}

Character* Game::getWinner() const {
    if (player1->isAlive()) return player1;
    return player2;
}

string Game::getLastWinner() const {
    return lastWinner;
}
