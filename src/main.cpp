#include <clocale>
#include <iostream>
#include <string>
#include "Chatbot.h"

int main() {
    if (!setlocale(LC_ALL, "en_US.UTF-8")) setlocale(LC_ALL, "C.UTF-8");

    Chatbot bot;
    std::cout << "=== Հինգշաբթի ակումբի օգնական ===\n";
    std::cout << "(գրեք «օգնություն» կամ «exit» դուրս գալու համար)\n\n";

    std::string line;
    while (!bot.wantsToQuit()) {
        std::cout << "Դուք: " << std::flush;
        if (!std::getline(std::cin, line)) break;
        if (line == "exit" || line == "quit") break;
        std::cout << "Բոտ: " << bot.reply(line) << "\n\n";
    }
    return 0;
}
