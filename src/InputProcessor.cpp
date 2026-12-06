#include "InputProcessor.h"
#include "Utf8.h"

std::wstring InputProcessor::normalize(const std::string& raw) {
    std::wstring w = utf8::toWide(raw);
    std::wstring out;
    bool lastSpace = true;

    for (wchar_t c : w) {
        if (c == 0x055A || c == 0x055B || c == 0x055C || c == 0x055E || c == 0x055F)
            continue;

        if (c >= L'A' && c <= L'Z') c = c - L'A' + L'a';
        else if (c >= 0x0531 && c <= 0x0556) c = c + 0x30;

        bool keep;
        if (c < 0x80)
            keep = (c >= L'a' && c <= L'z') || (c >= L'0' && c <= L'9');
        else if (c >= 0x0561 && c <= 0x0587) // Armenian small letters (+ ligature և)
            keep = true;
        else
            keep = false; // punctuation like ։ ՝ – … « » etc. act as separators

        if (keep) {
            out.push_back(c);
            lastSpace = false;
        } else if (!lastSpace) {
            out.push_back(L' ');
            lastSpace = true;
        }
    }
    if (!out.empty() && out.back() == L' ') out.pop_back();
    return out;
}
