#ifndef BULLS_COWS_H
#define BULLS_COWS_H

#include <string>

// Генерирует 4-значное число с различными цифрами
std::string generateSecret();

// Считает быков и коров для догадки guess относительно secret
void countBullsCows(const std::string& secret, const std::string& guess, int& bulls, int& cows);

// Проверяет корректность ввода пользователя (4 цифры, все разные)
bool isValidGuess(const std::string& guess);

#endif