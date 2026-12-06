#include "Chatbot.h"
#include "TextCleaner.h"

Chatbot::Chatbot() : rules_(createRules()) {}

std::string Chatbot::reply(const std::string& userText) {
    std::wstring text = cleanText(userText);

    for (const Rule& rule : rules_) {
        if (std::regex_search(text, rule.pattern)) {
            if (rule.endsChat) quit_ = true;
            return rule.answer;
        }
    }
    return "Չհասկացա։ Կարող եք հարցնել խաղերի օրվա, ժամի, վայրի, գրանցման, թիմերի կամ նվերների մասին։";
}
