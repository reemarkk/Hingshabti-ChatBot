#include <iostream>
#include <string>
#include "Chatbot.h"

int main(int argc, char** argv) {
    ClubDatabase db;
    std::string used = db.loadFromDefaultLocations(argc > 1 ? argv[1] : "");
    if (used.empty()) {
        std::cerr << "Cannot find data/answers.txt (run from the project root or pass its path).\n";
        return 1;
    }

    Chatbot bot(db);
    std::cout << "=== Հինգշաբթի ակումբի օգնական / Hingshabti Club Assistant ===\n"
              << "(գրեք «օգնություն» կամ «exit» դուրս գալու համար)\n\n";

    std::string line;
    while (true) {
        std::cout << "Դուք: " << std::flush;
        if (!std::getline(std::cin, line)) break;
        if (line == "exit" || line == "quit") break;
        Intent intent;
        std::string answer = bot.reply(line, &intent);
        std::cout << "Բոտ: " << answer << "\n\n";
        if (intent == Intent::GOODBYE) break;
    }
    return 0;
}
