#ifndef MAGE_H
#define MAGE_H

#include "Character.h"

class Mage : public Character {
private:
    int mana;
    int maxMana;

public:
    Mage(string name);
    ~Mage();

    int performAttack() override;
    string getAbilityName() const override;
    string getType() const override;
    void specialAbility() override;
};

#endif
