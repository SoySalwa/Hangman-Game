#ifndef HANGMAN_HPP
#define HANGMAN_HPP

#include "../include/Player.hpp"
#include "../include/Dictionary.hpp"

class Hangman : public Player, public Dictionary {
    public:
        Hangman();
        ~Hangman();

        void start_game();
        void build_game();

    private:
        Player player;
        Dictionary dictionary;
        bool game_started{false};
        size_t max_attempts{0};
        size_t mistakes{0};
};

#endif // HANGMAN_HPP