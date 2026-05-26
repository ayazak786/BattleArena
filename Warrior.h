#ifndef WARRIOR_H
#define WARRIOR_H

#include "Character.h"

class Warrior : public Character {
private:
    int shieldBoost;

public:
    Warrior(string name);
    ~Warrior();

    int performAttack() override;
    string getAbilityName() const override;
    string getType() const override;
    void specialAbility() override;
};

#endif
