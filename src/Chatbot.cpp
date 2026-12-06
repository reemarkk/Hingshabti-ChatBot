#include "Chatbot.h"
#include "InputProcessor.h"

std::string Chatbot::reply(const std::string& userInput, Intent* outIntent) {
    std::wstring norm = InputProcessor::normalize(userInput);
    Intent intent = norm.empty() ? Intent::UNKNOWN : matcher_.match(norm);
    intent = conv_.resolve(intent, norm);
    conv_.record(userInput, intent);
    if (outIntent) *outIntent = intent;
    return db_.answer(intent);
}
