#ifndef ARCHER_H
#define ARCHER_H

#include "Character.h"

class Archer : public Character {
private:
    int arrows;

public:
    Archer(string name);
    ~Archer();

    int performAttack() override;
    string getAbilityName() const override;
    string getType() const override;
    void specialAbility() override;
};

#endif
