//
// Created by lorenzo on 2026-11-22.
//

#pragma once


#include <vector>

class StringUtils
{
public:
    static std::vector<std::string> Split(std::string s, const std::string_view& delim);
};
