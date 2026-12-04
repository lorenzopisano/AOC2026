#include <iostream>
#include "FileReader.h"

bool Comparator(char a, char b)
{
    std::string Pattern = "rvbgyo"; //roygbv
    return Pattern.find(a) < Pattern.find(b);
}

int CalculateDistanceToTravel(char CurrentPosition, char NextPosition);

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
       TotalDistance += CalculateDistanceToTravel(CurrentPosition, PuzzleInput[i]);
       CurrentPosition = PuzzleInput[i];
    }

    std::cout << "Total Distance P1: " << TotalDistance << std::endl;

    std::sort(PuzzleInput.begin(), PuzzleInput.end(), [](char a, char b) { return Comparator(a, b); });

    std::cout << "Sorted Input: " << PuzzleInput << std::endl;

    CurrentPosition = 'r';
    TotalDistance = 0;

    for(int i = 0; i < PuzzleInput.length(); i++)
    {
        //std::cout << "Current Char: " << PuzzleInput[i] << std::endl;
        TotalDistance += CalculateDistanceToTravel(CurrentPosition, PuzzleInput[i]);
        CurrentPosition = PuzzleInput[i];
    }

    std::cout << "Total Distance P2: " << TotalDistance << std::endl;

}

int CalculateDistanceToTravel(char CurrentPosition, char NextPosition)
{
    std::string Pattern = "roygbv";
    int DistanceToTravel = Pattern.find(NextPosition) > Pattern.find(CurrentPosition)
                           ? Pattern.find(NextPosition) - Pattern.find(CurrentPosition)
                           : (Pattern.size() - Pattern.find(CurrentPosition)) + Pattern.find(NextPosition);
    return DistanceToTravel;
}