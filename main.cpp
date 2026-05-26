#include <iostream>
#include "Game.h"
#include "ScoreBoard.h"
using namespace std;

void showMainMenu() {
    cout << "\n==========================================\n";
    cout << "          BATTLE ARENA\n";
    cout << "==========================================\n";
    cout << "1. Start New Battle\n";
    cout << "2. View Leaderboard\n";
    cout << "3. Exit\n";
    cout << "Choose option: ";
}

int main() {
    ScoreBoard scoreBoard;
    int choice;

    do {
        showMainMenu();
        cin >> choice;

        switch (choice) {
            case 1: {
                Game game;
                game.createCharacter(1);
                game.createCharacter(2);
                game.startBattle();

                scoreBoard.addScore(game.getLastWinner());
                scoreBoard.sortScores();
                break;
            }
            case 2: {
                scoreBoard.loadScores();
                scoreBoard.sortScores();
                scoreBoard.displayScores();
                break;
            }
            case 3:
                cout << "Goodbye!\n";
                break;
            default:
                cout << "Invalid option.\n";
        }
    } while (choice != 3);

    return 0;
}
