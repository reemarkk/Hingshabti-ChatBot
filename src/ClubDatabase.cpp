#include "ClubDatabase.h"
#include <fstream>

bool ClubDatabase::load(const std::string& path) {
    std::ifstream in(path);
    if (!in) return false;
    answers_.clear();
    std::string line;
    bool first = true;
    while (std::getline(in, line)) {
        if (first && line.size() >= 3 && line.compare(0, 3, "\xEF\xBB\xBF") == 0)
            line.erase(0, 3);
        first = false;
        while (!line.empty() && (line.back() == '\r' || line.back() == '\n')) line.pop_back();
        if (line.empty() || line[0] == '#') continue;
        size_t bar = line.find('|');
        if (bar == std::string::npos) continue;
        answers_[line.substr(0, bar)] = line.substr(bar + 1);
    }
    return !answers_.empty();
}

std::string ClubDatabase::loadFromDefaultLocations(const std::string& explicitPath) {
    const char* candidates[] = {"data/answers.txt", "../data/answers.txt", "../../data/answers.txt"};
    if (!explicitPath.empty()) return load(explicitPath) ? explicitPath : "";
    for (const char* c : candidates)
        if (load(c)) return c;
    return "";
}

std::string ClubDatabase::answer(Intent intent) const {
    auto it = answers_.find(intentKey(intent));
    if (it != answers_.end()) return it->second;
    auto fb = answers_.find("UNKNOWN");
    return fb != answers_.end() ? fb->second : "...";
}
