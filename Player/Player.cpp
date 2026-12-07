#include "../include/Player.hpp"

Player::Player() {
    character.head = "O";
    character.body = "I";
    character.arm_left = "/";
    character.arm_right = "\\";
    character.leg_left = "J";
    character.leg_right = "L";
    is_alive = true;
}

void Player::draw_character(size_t mistakes) {
    std::cout << std::endl;

    std::cout << "Current state of the character:" << std::endl;
    std::cout << " " << (mistakes >= 1 ? "|" : " ") << std::endl;
    std::cout << " " << (mistakes >= 1 ? character.head : " ") << std::endl;

    std::cout << " " << (mistakes >= 3 ? character.arm_left : " ")
              << (mistakes >= 2 ? character.body : " ")
              << (mistakes >= 4 ? character.arm_right : " ") << std::endl;

    std::cout << " " << (mistakes >= 5 ? character.leg_left : " ")
              << " "
              << (mistakes >= 6 ? character.leg_right : " ") << std::endl;
    if (mistakes >= 6) {
            std::cout << "Game Over! The player has been hanged." << std::endl;
            is_alive = false;
        }
}

bool Player::player_is_alive() const {
    return is_alive;
}

Player::~Player() {
    is_alive = false;
    character.head.clear();
    character.body.clear();
    character.arm_left.clear();
    character.arm_right.clear();
    character.leg_left.clear();
    character.leg_right.clear();
}