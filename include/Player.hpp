#ifndef PLAYER_HPP
#define PLAYER_HPP

#include <iostream>

class Player {
public:
    struct Character {
        std::string head{};
        std::string body{};
        std::string arm_left{};
        std::string arm_right{};
        std::string leg_left{};
        std::string leg_right{};
    };

    Player();
    ~Player();

    void draw_character(size_t mistakes);
    bool player_is_alive() const;

private:
    Character character;
    bool is_alive{};
};

#endif // PLAYER_HPP