#ifndef SCOREBOARD_H
#define SCOREBOARD_H

#include <string>
#include <vector>
using namespace std;

struct Score {
    string playerName;
    int wins;
    int losses;

    Score(string name, int w, int l) {
        playerName = name;
        wins = w;
        losses = l;
    }
};

class ScoreBoard {
private:
    vector<Score> scores;

public:
    ScoreBoard();

    void addScore(string playerName);
    void loadScores();
    void saveScores();
    void displayScores() const;
    void sortScores();
};

#endif
