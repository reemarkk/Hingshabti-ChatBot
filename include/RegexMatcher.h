#pragma once
#include <regex>
#include <string>
#include <vector>
#include "Intent.h"

class RegexMatcher {
public:
    RegexMatcher();
    Intent match(const std::wstring& normalized) const;
    static bool contains(const std::wstring& text, const std::wregex& re);

private:
    struct Rule { Intent intent; std::wregex re; };
    std::vector<Rule> rules_;
    void add(Intent intent, const wchar_t* pattern);
};
