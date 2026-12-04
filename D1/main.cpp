#include <iostream>
#include "../shared/FileReader.h"

void UpdateValues(int CurrentCount, std::pair<int, int>& FirstPair, std::pair<int, int>& SecondPair, std::pair<int, int>& ThirdPair, const std::vector<int>& PuzzleInput, int i);
void UpdateValuesP2(int CurrentCount, std::pair<int, int>& FirstPair, std::pair<int, int>& SecondPair, std::pair<int, int>& ThirdPair, const std::vector<int>& PuzzleInput, int i);

int main() {

    auto TestInputRaw = FileReader::ReadFile("Inputs/TestInputs");
    auto PuzzleInputRaw = FileReader::ReadFile("Inputs/PuzzleInput");

    std::vector<int> PuzzleInput;

    std::pair<int, int> FirstPair;
    std::pair<int, int> SecondPair;
    std::pair<int, int> ThirdPair;

    int CurrentCount = 0;

    std::cout << "Test Input: " << std::endl;
    for(const auto& line : PuzzleInputRaw)
    {
        PuzzleInput.push_back(std::stoi(line));
    }

    std::sort(PuzzleInput.begin(), PuzzleInput.end());

    for(const auto& line : PuzzleInput)
    {
        std::cout << line << std::endl;
    }

    for(int i = 0; i < PuzzleInput.size(); i++)
    {
        CurrentCount++;
        if(i == PuzzleInput.size() -1)
        {
            UpdateValues(CurrentCount, FirstPair, SecondPair, ThirdPair, PuzzleInput, i);
            CurrentCount = 0;
            continue;
        }
        else if(PuzzleInput[i] != PuzzleInput[i + 1])
        {
            UpdateValues(CurrentCount, FirstPair, SecondPair, ThirdPair, PuzzleInput, i);
            CurrentCount = 0;
        }
    }

    std::cout << "ResultP1: " << FirstPair.second * SecondPair.second * ThirdPair.second << std::endl;

    FirstPair = {FirstPair.first,0};
    SecondPair = {FirstPair.first,0};
    ThirdPair = {FirstPair.first,0};

    CurrentCount = 0;

    for(int i = 0; i < PuzzleInput.size(); i++)
    {
        CurrentCount++;
        if(i == PuzzleInput.size() -1)
        {
            UpdateValuesP2(CurrentCount, FirstPair, SecondPair, ThirdPair, PuzzleInput, i);
            CurrentCount = 0;
            continue;
        }
        else if(PuzzleInput[i] != PuzzleInput[i + 1])
        {
            UpdateValuesP2(CurrentCount, FirstPair, SecondPair, ThirdPair, PuzzleInput, i);
            CurrentCount = 0;
        }
    }

    std::cout << "ResultP2: " << FirstPair.second * SecondPair.second * ThirdPair.second << std::endl;


}

void UpdateValues(int CurrentCount, std::pair<int, int>& FirstPair, std::pair<int, int>& SecondPair, std::pair<int, int>& ThirdPair, const std::vector<int>& PuzzleInput, int i)
{
    if (CurrentCount > FirstPair.first)
    {
        ThirdPair = SecondPair;
        SecondPair = FirstPair;
        FirstPair.first = CurrentCount;
        FirstPair.second = PuzzleInput[i];
    }
    else if (CurrentCount > SecondPair.first)
    {
        ThirdPair = SecondPair;

        SecondPair.first = CurrentCount;
        SecondPair.second = PuzzleInput[i];

    }
    else if (CurrentCount > ThirdPair.first)
    {
        ThirdPair.first = CurrentCount;
        ThirdPair.second = PuzzleInput[i];
    }
}

void UpdateValuesP2(int CurrentCount, std::pair<int, int>& FirstPair, std::pair<int, int>& SecondPair, std::pair<int, int>& ThirdPair, const std::vector<int>& PuzzleInput, int i)
{
    if (CurrentCount < FirstPair.first)
    {
        ThirdPair = SecondPair;
        SecondPair = FirstPair;
        FirstPair.first = CurrentCount;
        FirstPair.second = PuzzleInput[i];
    }
    else if (CurrentCount < SecondPair.first)
    {
        ThirdPair = SecondPair;

        SecondPair.first = CurrentCount;
        SecondPair.second = PuzzleInput[i];

    }
    else if (CurrentCount < ThirdPair.first)
    {
        ThirdPair.first = CurrentCount;
        ThirdPair.second = PuzzleInput[i];
    }
}