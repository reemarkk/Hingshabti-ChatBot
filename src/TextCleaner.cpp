#include "TextCleaner.h"
#include <cstdlib>
#include <vector>

// Turn UTF-8 text into wide text so Armenian letters can be matched.
static std::wstring toWide(const std::string& text) {
    std::vector<wchar_t> buffer(text.size() + 1);
    size_t length = mbstowcs(buffer.data(), text.c_str(), text.size());
    if (length == (size_t)-1) return L"";
    return std::wstring(buffer.data(), length);
}

std::wstring cleanText(const std::string& input) {
    std::wstring text = toWide(input);
    std::wstring result;

    for (wchar_t c : text) {
        if (c >= 0x055A && c <= 0x055F) continue;     // marks like ՞ inside words
        if (c >= L'A' && c <= L'Z') c += 32;          // English capitals -> small
        if (c >= 0x0531 && c <= 0x0556) c += 0x30;    // Armenian capitals -> small

        bool isLetter = (c >= L'a' && c <= L'z') || (c >= L'0' && c <= L'9') ||
                        (c >= 0x0561 && c <= 0x0587);
        if (isLetter)
            result += c;
        else if (!result.empty() && result.back() != L' ')
            result += L' ';                           // any other symbol -> one space
    }
    return result;
}
