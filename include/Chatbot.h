#pragma once
#include <string>
#include <vector>
#include "Rules.h"

class Chatbot {
public:
    Chatbot();
    std::string reply(const std::string& userText);
    bool wantsToQuit() const { return quit_; }

private:
    std::vector<Rule> rules_;
    bool quit_ = false;
};
