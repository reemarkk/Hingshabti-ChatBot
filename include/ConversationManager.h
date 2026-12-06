#pragma once
#include <regex>
#include <string>
#include <utility>
#include <vector>
#include "Intent.h"

class ConversationManager {
public:
    ConversationManager();
    Intent resolve(Intent detected, const std::wstring& normalized) const;
    void record(const std::string& userText, Intent intent);
    Intent lastIntent() const { return last_; }
    const std::vector<std::pair<std::string, Intent>>& history() const { return history_; }

private:
    Intent last_ = Intent::UNKNOWN;
    std::vector<std::pair<std::string, Intent>> history_;
    std::wregex waitlistFollowUp_;
};
