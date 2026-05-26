#include "Archer.h"
#include <iostream>
#include <cstdlib>
using namespace std;

Archer::Archer(string name) : Character(name, 120, 28, 5) {
    arrows = 20;
}

Archer::~Archer() {}

int Archer::performAttack() {
    if (arrows > 0) {
        arrows--;
        int baseDamage = attack + (rand() % 8);
        return baseDamage;
    }
    return attack / 2;
}

string Archer::getAbilityName() const {
    return "Multishot";
}

string Archer::getType() const {
    return "Archer";
}

void Archer::specialAbility() {
    if (arrows >= 5) {
        arrows -= 5;
        int damage = 40;
        cout << name << " uses Multishot! Deals " << damage << " damage.\n";
    } else {
        cout << name << " is out of arrows!\n";
    }
}
