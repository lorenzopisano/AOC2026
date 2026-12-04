//
// Created by lorenzo on 2026-11-22.
//

#pragma once
#include <string>
#include <vector>


class FileReader
{
public:
    FileReader() = default;
    ~FileReader() = default;
    static std::vector<std::string> ReadFile(const std::string &path);
};
