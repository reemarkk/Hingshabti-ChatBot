#include "ConversationManager.h"
#include "RegexMatcher.h"

ConversationManager::ConversationManager()
    : waitlistFollowUp_(L"ինչ (կարող եմ )?(անել|անեմ)|ինչ անենք|what (can|should) i do|then what") {}

Intent ConversationManager::resolve(Intent detected, const std::wstring& normalized) const {
    if (detected == Intent::UNKNOWN && last_ == Intent::WAITLIST &&
        RegexMatcher::contains(normalized, waitlistFollowUp_))
        return Intent::WAITLIST;
    return detected;
}

void ConversationManager::record(const std::string& userText, Intent intent) {
    history_.emplace_back(userText, intent);
    if (intent != Intent::UNKNOWN && intent != Intent::THANKS && intent != Intent::GREETING)
        last_ = intent;
}
