#pragma once
#include <string>

enum class Intent {
    GREETING, GOODBYE, THANKS, HELP,
    CLUB_INFO, WINTER_CHAMP, PRIZES,
    TEAM_SIZE, TEAM_COUNT, SOLO_PLAY, SOLO_ALONE,
    DAY, TIME, START_TIME, LOCATION, ADDRESS,
    REGISTRATION, WAITLIST, PRICE_CONTACT,
    UNKNOWN
};

inline std::string intentKey(Intent i) {
    switch (i) {
        case Intent::GREETING:      return "GREETING";
        case Intent::GOODBYE:       return "GOODBYE";
        case Intent::THANKS:        return "THANKS";
        case Intent::HELP:          return "HELP";
        case Intent::CLUB_INFO:     return "CLUB_INFO";
        case Intent::WINTER_CHAMP:  return "WINTER_CHAMP";
        case Intent::PRIZES:        return "PRIZES";
        case Intent::TEAM_SIZE:     return "TEAM_SIZE";
        case Intent::TEAM_COUNT:    return "TEAM_COUNT";
        case Intent::SOLO_PLAY:     return "SOLO_PLAY";
        case Intent::SOLO_ALONE:    return "SOLO_ALONE";
        case Intent::DAY:           return "DAY";
        case Intent::TIME:          return "TIME";
        case Intent::START_TIME:    return "START_TIME";
        case Intent::LOCATION:      return "LOCATION";
        case Intent::ADDRESS:       return "ADDRESS";
        case Intent::REGISTRATION:  return "REGISTRATION";
        case Intent::WAITLIST:      return "WAITLIST";
        case Intent::PRICE_CONTACT: return "PRICE_CONTACT";
        default:                    return "UNKNOWN";
    }
}
