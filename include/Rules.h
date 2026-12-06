#pragma once
#include <regex>
#include <string>
#include <vector>

// One rule = a pattern to look for + the answer to give.
struct Rule {
    std::wregex pattern;
    std::string answer;
    bool endsChat = false;
};

std::vector<Rule> createRules();
