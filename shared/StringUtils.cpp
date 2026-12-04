//delim
// Created by lorenzo on 2026-11-22.
//

#include "StringUtils.h"

std::vector<std::string> StringUtils::Split(std::string s, const std::string_view &delim)
{
    std::vector<std::string> result;

    while (s.length() > 0)
    {
        size_t pos = s.find(delim);
        if (pos == std::string::npos)
        {
            result.push_back(s.substr(0, s.length()));
            return result;
        }
        else
        {
            result.push_back(s.substr(0, pos + delim.length() -1));
            s = s.substr(pos + delim.length());
        }
    }
    return result;
}
