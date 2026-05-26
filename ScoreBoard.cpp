#include "ScoreBoard.h"
#include <iostream>
#include <fstream>
#include <algorithm>
using namespace std;

ScoreBoard::ScoreBoard() {
    loadScores();
}

void ScoreBoard::addScore(string playerName) {
    for (int i = 0; i < scores.size(); i++) {
        if (scores[i].playerName == playerName) {
            scores[i].wins++;
            saveScores();
            return;
        }
    }

    scores.push_back(Score(playerName, 1, 0));
    saveScores();
}

void ScoreBoard::loadScores() {
    ifstream file("data/scores.txt");

    if (!file) {
        return;
    }

    scores.clear();
    string name;
    int wins, losses;

    while (file >> name >> wins >> losses) {
        scores.push_back(Score(name, wins, losses));
    }

    file.close();
}

void ScoreBoard::saveScores() {
    ofstream file("data/scores.txt");

    for (const Score& s : scores) {
        file << s.playerName << " " << s.wins << " " << s.losses << "\n";
    }

    file.close();
}

void ScoreBoard::sortScores() {
    sort(scores.begin(), scores.end(), [](const Score& a, const Score& b) {
        return a.wins > b.wins;
    });
}

void ScoreBoard::displayScores() const {
    if (scores.empty()) {
        cout << "\nNo scores yet. Start a battle to get on the leaderboard!\n";
        return;
    }

    cout << "\n==========================================\n";
    cout << "           LEADERBOARD\n";
    cout << "==========================================\n\n";

    for (int i = 0; i < scores.size(); i++) {
        cout << "#" << (i + 1) << " - " << scores[i].playerName
             << " (Wins: " << scores[i].wins << ")\n";
    }
    cout << "\n";
}
