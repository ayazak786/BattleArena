#include "Warrior.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

Warrior::Warrior(string name) : Character(name, 150, 35, 5) {
    shieldBoost = 0;
}

Warrior::~Warrior() {}

int Warrior::performAttack() {
    int baseDamage = attack + (rand() % 10 - 5);
    if (baseDamage < 5) baseDamage = 5;
    return baseDamage;
}

string Warrior::getAbilityName() const {
    return "Shield Bash";
}

string Warrior::getType() const {
    return "Warrior";
}

void Warrior::specialAbility() {
    defense += 5;
    shieldBoost = 5;
    cout << name << " uses Shield Bash! Defense increased by 5 for next turn.\n";
}
