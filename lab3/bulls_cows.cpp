#include "bulls_cows.h"
#include <cstdlib>
#include <ctime>
#include <algorithm>

std::string generateSecret() {
    std::string digits = "0123456789";
    std::srand(std::time(nullptr));
    // Перемешиваем
    for (int i = digits.size() - 1; i > 0; --i) {
        int j = std::rand() % (i + 1);
        std::swap(digits[i], digits[j]);
    }
    return digits.substr(0, 4);
}

void countBullsCows(const std::string& secret, const std::string& guess, int& bulls, int& cows) {
    bulls = 0;
    cows = 0;
    for (int i = 0; i < 4; ++i) {
        if (guess[i] == secret[i]) {
            ++bulls;
        } else if (secret.find(guess[i]) != std::string::npos) {
            ++cows;
        }
    }
}

bool isValidGuess(const std::string& guess) {
    if (guess.size() != 4) return false;
    for (int i = 0; i < 4; ++i) {
        if (guess[i] < '0' || guess[i] > '9') return false;
        for (int j = i + 1; j < 4; ++j) {
            if (guess[i] == guess[j]) return false;
        }
    }
    return true;
}