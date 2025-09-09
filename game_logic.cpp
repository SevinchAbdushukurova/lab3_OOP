//
//  game_logic.cpp
//  lab3_OOP
//
//  Created by Sevinch Abdushukurova on 09/09/25.
//

#include <stdio.h>
#include <iostream>
#include "knight.h"
#include "monster.h"

void start_game () {
    std::string name;
    std::cout<<"Enter your name ";
    std::cin>> name;
    Knight player=Knight(name);
    Monster monster;
    while (monster.get_is_alive()) {
        int attack=rand()%4+1;
        int update;
        
        switch (attack) {
            case 1:
                update=monster.get_health()-player.basic_attack();
                monster.set_health(update);
                std::cout<<"Monster health: "<<monster.get_health()<<std::endl;
                break;
            case 2:
                update=monster.get_health()-player.sword_attack();
                monster.set_health(update);
                std::cout<<"Monster health: "<<monster.get_health()<<std::endl;
                break;
            case 3:
                update=monster.get_health()-player.shield_strike();
                monster.set_health(update);
                std::cout<<"Monster health: "<<monster.get_health()<<std::endl;
                break;
            case 4:
                update=monster.get_health()-player.heavy_attack();
                monster.set_health(update);
                std::cout<<"Monster health: "<<monster.get_health()<<std::endl;
                break;
        }
        if (monster.get_health()<0){
            monster.set_is_alive(false);
        }
    }
};
