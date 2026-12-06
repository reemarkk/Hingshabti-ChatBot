#pragma once
#include <string>
#include "ClubDatabase.h"
#include "ConversationManager.h"
#include "RegexMatcher.h"

class Chatbot {
public:
    explicit Chatbot(const ClubDatabase& db) : db_(db) {}
    std::string reply(const std::string& userInput, Intent* outIntent = nullptr);
    const ConversationManager& conversation() const { return conv_; }

private:
    const ClubDatabase& db_;
    RegexMatcher matcher_;
    ConversationManager conv_;
};
