#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>
using namespace std;

class Character {
protected:
    string name;
    int health;
    int maxHealth;
    int attack;
    int defense;

public:
    Character(string name, int health, int attack, int defense);
    virtual ~Character();

    virtual int performAttack() = 0;
    virtual string getAbilityName() const = 0;
    virtual string getType() const = 0;

    void takeDamage(int damage);
    bool isAlive() const;

    int getHealth() const;
    int getMaxHealth() const;
    int getAttack() const;
    int getDefense() const;
    string getName() const;

    void display() const;
    virtual void specialAbility() = 0;
};

#endif
