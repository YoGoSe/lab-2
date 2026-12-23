#include <iostream>
#include <string>
#include "bulls_cows.h"

int main() {
    std::cout << "Игра 'Быки и коровы'\n";
    std::string secret = generateSecret();
    std::string guess;
    int bulls, cows;

    while (true) {
        std::cout << "Введите 4 различные цифры: ";
        std::cin >> guess;
        if (!isValidGuess(guess)) {
            std::cout << "Некорректный ввод. Нужно 4 разные цифры.\n";
            continue;
        }
        countBullsCows(secret, guess, bulls, cows);
        std::cout << bulls << " бык(ов) и " << cows << " коров(ы)\n";
        if (bulls == 4) {
            std::cout << "Поздравляю! Вы угадали число " << secret << "\n";
            break;
        }
    }
    return 0;
}