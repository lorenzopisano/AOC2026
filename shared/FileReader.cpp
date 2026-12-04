//
// Created by lorenzo on 2026-11-22.
//

#include <fstream>
#include <iostream>
#include "FileReader.h"

std::vector<std::string> FileReader::ReadFile(const std::string& path)
{
    std::cout << "Reading file: " << path << std::endl;
    std::vector<std::string> result;
    std::string line;
    std::ifstream file(path);
    while (getline(file, line))
    {
        result.push_back(line);
    }
    file.close();
    return result;
}
