#include "../include/Hangman.hpp"
#include <chrono>
#include <thread>

Hangman::Hangman() {
    max_attempts = 6; // Establece el número máximo de intentos permitidos para el juego del ahorcado
    mistakes = 0; // Inicializa el contador de errores a cero
}

Hangman::~Hangman() {
    max_attempts = 0; // Restablece el número máximo de intentos a cero al destruir el objeto Hangman
    mistakes = 0; // Restablece el contador de errores a cero al destruir el objeto Hangman
}

void Hangman::start_game() {
    while (!game_started) {
        std::cout << "Welcome to the Hangman Game!" << std::endl;
        std::cout << "Do you want to play? (y/n)" << std::endl;

        char choice;
        std::cin >> choice;

        if (choice == 'y' || choice == 'Y') {
            game_started = true;
            std::cout << "Game started!" << std::endl;
            build_game(); // Llama a la función para construir el juego
        } else if (choice == 'n' || choice == 'N') {
            std::cout << "Exiting the game. Goodbye!" << std::endl;
            break;
        } else {
            std::cout << "Invalid choice. Please try again." << std::endl;
        }
    }
}

void Hangman::build_game() {
    std::string random_word = dictionary.get_random_words();
    std::string hidden_word(random_word.length(), '_');
    std::vector<std::string> guessed_letters{};
    char guess{};

    if (random_word.empty()) {
        return;
    }

    if (guessed_letters.empty()) {
        std::cout << "No letters guessed yet." << std::endl;
    } else {
        std::cout << "Guessed letters: ";
        for (const auto& letter : guessed_letters) {
            std::cout << letter << " ";
        }
        std::cout << std::endl;
    }

    while (hidden_word != random_word && max_attempts > 0) {
        for (size_t i = 0; i < random_word.length(); ++i) {
            std::cout << hidden_word[i] << " ";
        }

        std::cout << std::endl;
        std::cout << "Attempts left: " << max_attempts << std::endl;
        std::cout << "Used Letters: ";
        std::cout << std::endl;

        for (const auto& letter : guessed_letters) {
            std::cout << letter << " ";
        }
        std::cout << std::endl;

        std::cout << "Guess a letter: " << std::endl;
        std::cin >> guess;

        if (std::find(guessed_letters.begin(), guessed_letters.end(), std::string(1, guess)) != guessed_letters.end()) {
            std::cout << "You already guessed that letter. Try again." << std::endl;
            continue;
        }

        if (random_word.find(guess) != std::string::npos) {
            for (size_t i = 0; i < random_word.length(); ++i) {
                if (random_word[i] == guess) {
                    hidden_word[i] = guess;
                }
            }
            if (hidden_word == random_word) {
                std::cout << "Congratulations! You've guessed the word: " << random_word << std::endl;
                break;
            }
        } else {
            std::cout << "Incorrect guess!" << std::endl;
            ++mistakes;
            --max_attempts;
            player.draw_character(mistakes);
        }

        guessed_letters.push_back(std::string(1, guess));
    } 
}