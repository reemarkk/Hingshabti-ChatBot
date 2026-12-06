#include "RegexMatcher.h"

void RegexMatcher::add(Intent intent, const wchar_t* pattern) {
    rules_.push_back({intent, std::wregex(pattern, std::regex::ECMAScript | std::regex::optimize)});
}

RegexMatcher::RegexMatcher() {
    // Patterns work on NORMALIZED text (lowercase, no punctuation), so no icase / \b needed.
    // Armenian roots are matched as substrings to cover case endings.

    add(Intent::GREETING, L"^(բարև|բարեւ|բարեվ|ողջույն|ողջուն|բարի (օր|լույս|երեկո)|hi|hello|hey|salut)( |$)");
    add(Intent::GOODBYE,  L"ցտեսություն|ցտեսու|մնաս բարո|մնաք բարո|bye|goodbye|see you");
    add(Intent::THANKS,   L"շնորհակալ|մերսի|thanks|thank you");
    add(Intent::HELP,     L"^(օգնություն|help|menu|մենյու)$|ինչ կարող ես|ինչ կարող եմ հարցնել|what can you");

    // Information the club has not provided -> never invent
    add(Intent::PRICE_CONTACT, L"գին|արժե|վճար|գումար|կոնտակտ|հեռախոս|price|cost|fee|free|contact|phone");

    add(Intent::WINTER_CHAMP, L"ձմեռ|առաջնություն|winter|championship");
    add(Intent::PRIZES,       L"նվեր|մրցանակ|պարգև|prize|gift|reward");

    add(Intent::WAITLIST,     L"սպասող|սպառվ|տեղեր չկան|waitlist|waiting list|sold out");

    add(Intent::TEAM_COUNT,   L"քանի թիմ|how many teams");
    add(Intent::TEAM_SIZE,    L"քանի (անձ|հոգի|մարդ)|թիմում|թիմի (չափ|անդամ)|how many (people|players|members)|team size");

    add(Intent::SOLO_ALONE,   L"մենակով|խաղալու|will i play alone");
    add(Intent::SOLO_PLAY,    L"մենակ|անհատական|թիմ չունեմ|առանց թիմ|solo|alone|no team|individual");

    add(Intent::CLUB_INFO,    L"ինչ է .*(ակումբ|հինգշաբթի)|ինչ ակումբ|ովքեր եք|what is .*club|about .*club|who are you");

    add(Intent::REGISTRATION, L"գրանց|մասնակց|միանալ|միանամ|register|sign up|join|participate");

    add(Intent::START_TIME,   L"մեկնարկ|սկսվ|սկսում|սկսել|start|begin|kick off");
    add(Intent::ADDRESS,      L"հասցե|փողոց|սայաթ|address|street");
    add(Intent::LOCATION,     L"որտեղ|վայր|փաբ|friends|where|location|venue");
    add(Intent::TIME,         L"ժամ|քանիսին|what time|o clock");
    add(Intent::DAY,          L"երբ|օր|հինգշաբթի|when|day|schedule");
}

bool RegexMatcher::contains(const std::wstring& text, const std::wregex& re) {
    return std::regex_search(text, re);
}

Intent RegexMatcher::match(const std::wstring& normalized) const {
    for (const auto& r : rules_)
        if (std::regex_search(normalized, r.re)) return r.intent;
    return Intent::UNKNOWN;
}
