#include <iostream>
#include "FileReader.h"
#include "StringUtils.h"

long long FindInvalidIDs(const std::string &Range);

int main()
{

    auto TestInput = FileReader::ReadFile("Inputs/TestInput");
    auto PuzzleInput = FileReader::ReadFile("Inputs/PuzzleInput");

    std::vector<std::string> Ranges;
    long long InvalidIDs = 0;

    for(const auto& Line : PuzzleInput)
    {
        auto LineRanges = StringUtils::Split(Line, ",");
        Ranges.append_range(LineRanges);
    }

    for(const auto& line : Ranges)
    {
       InvalidIDs += FindInvalidIDs(line);
    }

    std::cout << "Total Invalid IDs: " << InvalidIDs << std::endl;

    return 0;
}

long long FindInvalidIDs(const std::string &Range)
{
    std::vector<std::string> RangeParts = StringUtils::Split(Range, "-");
    long long Start = std::stoll(RangeParts[0]);
    long long End = std::stoll(RangeParts[1]);
    long long InvalidIDs = 0;

    while(Start <= End)
    {
        auto CurrentID = std::to_string(Start);
        if(CurrentID.length() % 2 == 0)
        {
            bool found = true;
            for(int i = 0; i < CurrentID.length() / 2; i++)
            {
                if(CurrentID[i] != CurrentID[(CurrentID.length() / 2) + i])
                {
                    found = false;
                }
            }
            if(found)
            {
                InvalidIDs += Start;
            }
        }
        Start++;
    }
    return InvalidIDs;
}

long long FindInvalidIDsP2(const std::string &Range)
{
    std::vector<std::string> RangeParts = StringUtils::Split(Range, "-");
    long long Start = std::stoll(RangeParts[0]);
    long long End = std::stoll(RangeParts[1]);
    long long InvalidIDs = 0;

    while(Start <= End)
    {
        auto CurrentID = std::to_string(Start);

        bool found = true;
        for(int i = 0; i < CurrentID.length() / 2; i++)
        {
            if(CurrentID[i] != CurrentID[(CurrentID.length() / 2) + i])
            {
                found = false;
            }
        }
        if(found)
        {
            InvalidIDs += Start;
        }

        Start++;
    }
    return InvalidIDs;
}
