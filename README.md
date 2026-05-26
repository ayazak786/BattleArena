# Battle Arena Game

A C++ game showcasing Object-Oriented Programming concepts: inheritance, polymorphism, custom data structures (Stack & Queue), and game mechanics.

## CS2 Concepts Implemented

- **Inheritance**: Character base class with Warrior, Mage, and Archer subclasses
- **Polymorphism**: Virtual methods (performAttack, specialAbility, getType)
- **Custom Stack**: Implements move history with undo functionality
- **Custom Queue**: Manages player turns (template-based)
- **Sorting**: Leaderboard sorting by wins (descending order)
- **File I/O**: Save/load player scores
- **Linked Lists**: Used internally in Stack and Queue implementations

## Game Features

### Character Types
1. **Warrior** - High HP, Balanced attack/defense, Shield Bash special
2. **Mage** - Low HP, High attack, Fireball special ability
3. **Archer** - Medium HP, Good attack, Multishot with limited arrows

### Gameplay
- Each character has different stats and special abilities
- Move history tracked in Stack (can view last 5 moves)
- Turn-based combat system
- Damage calculation with defense reduction
- Leaderboard tracks player wins/losses

## Build & Run

```bash
g++ -std=c++17 main.cpp Character.cpp Warrior.cpp Mage.cpp Archer.cpp Game.cpp ScoreBoard.cpp -o battle_arena
./battle_arena
```

## Project Structure

```
BattleArena/
├── Character.h/cpp       # Base class with polymorphic methods
├── Warrior.h/cpp         # Warrior character class (inheritance)
├── Mage.h/cpp            # Mage character class (inheritance)
├── Archer.h/cpp          # Archer character class (inheritance)
├── Game.h/cpp            # Game logic and battle system
├── Stack.h               # Custom Stack implementation (linked list)
├── Queue.h               # Custom Queue implementation (linked list)
├── Move.h                # Move structure for tracking history
├── ScoreBoard.h/cpp      # Leaderboard management
├── main.cpp              # Menu and main game loop
├── README.md
└── data/
    └── scores.txt        # Saved player scores
```

## How to Play

1. Select "Start New Battle"
2. Each player chooses a character type (Warrior, Mage, Archer)
3. Enter character names
4. Battle begins with turn-based combat
5. Choose actions: Attack, Special Ability, or View Move History
6. Battle ends when one character loses all HP
7. Winner is recorded in leaderboard
8. View leaderboard to see top players by wins

## Example Game Session

```
Player 1, choose character: 2 (Mage)
Enter name: Alex
Player 2, choose character: 1 (Warrior)
Enter name: Chris

BATTLE START
Alex (Mage) vs Chris (Warrior)

--- ROUND 1 ---
Alex (Mage) - HP: 100/100
Chris (Warrior) - HP: 150/150

Alex's turn:
1. Basic Attack
2. Special Ability (Fireball)
3. View Move History
Choose: 1
Alex attacks for 32 damage!
```

## Data Structures Used

- **Stack**: Tracks move history (LIFO - Last In First Out)
- **Queue**: Manages turn order (FIFO - First In First Out)
- **Linked Lists**: Internal implementation for Stack and Queue nodes
- **Vector**: Stores leaderboard scores
