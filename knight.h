//
//  knight.h
//  lab3_OOP
//
//  Created by Sevinch Abdushukurova on 09/09/25.
//

#ifndef knight_h
#define knight_h

class Knight {
private:
    std::string name;
    int health;
    bool is_alive;
    

public:

    Knight () {
        name = "Unknown";
        health = 100;
        is_alive = 1;}
    
    Knight (std::string n) {
        name=n;
        health=100;
        is_alive=true;
    }
    std::string get_name(){
        return name;
    }
    void set_name (std::string name){
        this->name=name;
    }
    int get_health() {
        return health;
    }
    void set_health(int health) {
        this->health = health;
    }
    bool get_is_alive() {
        return is_alive;
    }
    void set_is_alive(bool is_alive) {
        this->is_alive = is_alive;
    }
    
    
    // Shield strike (5 damage)
    int shield_strike() {
        std::cout << name << " uses Shield Strike!!!" << std::endl;
        return 5;
    }
    
    // Basic attack (10 damage)
    int basic_attack() {
        std::cout << name << " attacks with a Basic Attack!" << std::endl;
        return 10;
    }

    // Sword attack (15 damage)
    int sword_attack() {
        std::cout << name << " swings their Sword!" << std::endl;
        return 15;
    }

    // Heavy attack (20 damage)
    int heavy_attack() {
        std::cout << name << " unleashes a Heavy Attack!" << std::endl;
        return 20;
    }
    
    // Heal (random between 5 and 20)
        int heal() {
            srand(time(0));
            int points = rand()%16+5;
            std::cout<<name<<" heals for "<<points<<" health points";
            return points;
            
        }
};

#endif /* knight_h */
