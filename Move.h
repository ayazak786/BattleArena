#ifndef MOVE_H
#define MOVE_H

#include <string>
using namespace std;

struct Move {
    string playerName;
    string action;
    int damage;

    Move() {
        playerName = "";
        action = "";
        damage = 0;
    }

    Move(string name, string act, int dmg) {
        playerName = name;
        action = act;
        damage = dmg;
    }
};

#endif
