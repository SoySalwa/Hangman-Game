#ifndef DICTIONARY_HPP
#define DICTIONARY_HPP

#include <iostream>
#include <string>
#include <vector>
#include <map>

class Dictionary {
    public:
        Dictionary();
        ~Dictionary();

        std::string get_random_words();
    private:
    std::vector<std::string> dictionary_words;
};

#endif // DICTIONARY_HPP