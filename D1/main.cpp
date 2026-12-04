#include <iostream>
#include "../shared/FileReader.h"

int main() {

    auto TestInputRaw = FileReader::ReadFile("Inputs/TestInputs");
    auto PuzzleInputRaw = FileReader::ReadFile("Inputs/PuzzleInput");

    std::vector<int> PuzzleInput;

    int FirstCount = 0;
    int SecondCount = 0;
    int ThirdCount = 0;

    int First = 0;
    int Second = 0;
    int Third = 0;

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
        CurrentCount ++;
        if( i + 1 < PuzzleInput.size() && PuzzleInput[i] != PuzzleInput[i + 1])
        {
            if (CurrentCount > FirstCount)
            {
                ThirdCount = SecondCount;
                SecondCount = FirstCount;
                FirstCount = CurrentCount;

                Third = Second;
                Second = First;
                First = PuzzleInput[i];
            }
            else if (CurrentCount > SecondCount)
            {
                ThirdCount = SecondCount;
                SecondCount = CurrentCount;

                Third = Second;
                Second = PuzzleInput[i];

            }
            else if (CurrentCount > ThirdCount)
            {
                ThirdCount = CurrentCount;
                Third = PuzzleInput[i];
            }
            CurrentCount = 0;
        }
    }

    std::cout << "ResultP1: " << First * Second * Third << std::endl;

}