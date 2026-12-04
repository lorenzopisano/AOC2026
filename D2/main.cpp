#include <iostream>
#include "FileReader.h"

int main()
{

    auto TestInputRaw = FileReader::ReadFile("Inputs/TestInput");
    auto PuzzleInputRaw = FileReader::ReadFile("Inputs/PuzzleInput");

    auto PuzzleInput = PuzzleInputRaw[0];

    std::string Pattern = "roygbv";
    char CurrentPosition = 'r';
    int TotalDistance = 0;

    for(int i = 0; i < PuzzleInput.length(); i++)
    {
        //std::cout << "Current Char: " << PuzzleInput[i] << std::endl;

        int DistanceToTravel = Pattern.find(PuzzleInput[i]) > Pattern.find(CurrentPosition)
                ? Pattern.find(PuzzleInput[i]) - Pattern.find(CurrentPosition)
                : (Pattern.size() - Pattern.find(CurrentPosition)) + Pattern.find(PuzzleInput[i]);
        TotalDistance += DistanceToTravel;
        CurrentPosition = PuzzleInput[i];
    }

    std::cout << "Total Distance: " << TotalDistance << std::endl;

}
