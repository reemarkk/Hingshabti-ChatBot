#pragma once
#include <regex>
#include <string>
#include <vector>

struct Rule {
    std::wregex pattern;
    std::string answer;
    bool endsChat = false;
};

std::vector<Rule> createRules();
