#pragma once
#include <map>
#include <string>
#include "Intent.h"

class ClubDatabase {
public:
    bool load(const std::string& path);
    std::string loadFromDefaultLocations(const std::string& explicitPath = "");
    std::string answer(Intent intent) const;
    bool has(const std::string& key) const { return answers_.count(key) > 0; }

private:
    std::map<std::string, std::string> answers_;
};
