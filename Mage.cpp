#include "Mage.h"
#include <iostream>
#include <cstdlib>
using namespace std;

Mage::Mage(string name) : Character(name, 100, 30, 3) {
    mana = 50;
    maxMana = 50;
}

Mage::~Mage() {}

int Mage::performAttack() {
    int baseDamage = attack + (rand() % 15);
    return baseDamage;
}

string Mage::getAbilityName() const {
    return "Fireball";
}

string Mage::getType() const {
    return "Mage";
}

void Mage::specialAbility() {
    if (mana >= 20) {
        mana -= 20;
        attack += 15;
        cout << name << " casts Fireball! Attack increased by 15 for next turn.\n";
    } else {
        cout << name << " doesn't have enough mana!\n";
    }
}
