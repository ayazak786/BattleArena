#include "Character.h"
#include <iostream>
using namespace std;

Character::Character(string name, int health, int attack, int defense) {
    this->name = name;
    this->health = health;
    this->maxHealth = health;
    this->attack = attack;
    this->defense = defense;
}

Character::~Character() {}

void Character::takeDamage(int damage) {
    int actualDamage = damage - defense;
    if (actualDamage < 0) actualDamage = 0;
    health -= actualDamage;
    if (health < 0) health = 0;
}

bool Character::isAlive() const {
    return health > 0;
}

int Character::getHealth() const { return health; }
int Character::getMaxHealth() const { return maxHealth; }
int Character::getAttack() const { return attack; }
int Character::getDefense() const { return defense; }
string Character::getName() const { return name; }

void Character::display() const {
    int barLength = 20;
    int filledLength = (health * barLength) / maxHealth;

    cout << name << " (" << getType() << ")\n";
    cout << "HP: [";
    for (int i = 0; i < filledLength; i++) cout << "=";
    for (int i = filledLength; i < barLength; i++) cout << "-";
    cout << "] " << health << "/" << maxHealth << "\n";
}
