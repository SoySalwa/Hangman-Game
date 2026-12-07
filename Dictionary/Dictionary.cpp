#include "../include/Dictionary.hpp"

#include <random>
#include <iterator>

Dictionary::Dictionary() {
    dictionary_words = { // Lista de palabras para el juego del ahorcado
        "apple", "banana", "cherry", "date", "elderberry",
        "fig", "grape", "honeydew", "kiwi", "lemon",
        "mango", "nectarine", "orange", "papaya", "quince",
        "raspberry", "strawberry", "tangerine", "ugli fruit", "watermelon"
    };
}

std::string Dictionary::get_random_words() {
    std::string random_word{};
    if (!dictionary_words.empty()) {
        std::random_device rd; // Genera una semilla de numeros aleatorios
        std::mt19937 gen(rd()); // Inicializa el generador de numeros aleatorios con la semilla
        std::uniform_int_distribution<size_t> distribution(0, dictionary_words.size() - 1); // Crea una distribucion uniforme para seleccionar un indice aleatorio

        auto random_index = dictionary_words.begin(); // Inicializa un iterador al inicio del vector
        std::advance(random_index, distribution(gen)); // Avanza el iterador a un indice aleatorio dentro del rango del vector
        random_word = *random_index;
    }

    return random_word;
}


Dictionary::~Dictionary() {
    dictionary_words.clear(); // Limpia el vector de palabras al destruir el objeto Dictionary
}