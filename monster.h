//
//  monster.h
//  lab3_OOP
//
//  Created by Sevinch Abdushukurova on 09/09/25.
//

#ifndef monster_h
#define monster_h

class Monster {
private:
    std::string name;   // Monster's name
    int health;         // Monster's health
    bool is_alive;      // Whether Monster is alive

public:
    // Default constructor
    Monster() {
        name = "Terror Beast";
        health = 100;
        is_alive = true;
    }

    // Parameterized constructor (name given, health and alive default)
    Monster (std::string n) {
        name=n;
        health=100;
        is_alive=true;
    }

    // Getters
    std::string get_name() {
        return name;
    }

    int get_health() {
        return health;
    }

    bool get_is_alive() {
        return is_alive;
    }

    // Setters
    void set_name(std::string name) {
        this->name = name;
    }

    void set_health(int health) {
        this->health = health;}

        void set_is_alive(bool is_alive) {
            this->is_alive = is_alive;
        }
};


#endif /* monster_h */
