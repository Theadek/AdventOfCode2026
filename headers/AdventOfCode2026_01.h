#include <iostream>
#include <vector>
#include <fstream>
#include <unordered_map>
#include <algorithm>

int SolveAdventOfCode2026_01()
{
    std::unordered_map<int, int> frequencyMap;

    // Read input from file and count frequencies of IDs
    std::fstream inputFile("inputs/Input_01.txt");
    int buffor;
    while(inputFile >> buffor){
        if(frequencyMap.find(buffor) == frequencyMap.end()){
            frequencyMap[buffor] = 1;
        } else {
            frequencyMap[buffor]++;
        }
    }
    inputFile.close();

    // Find 3 IDs that have the highest frequency
    std::vector<std::pair<int, int>> frequencyVector(frequencyMap.begin(), frequencyMap.end());
    std::sort(frequencyVector.begin(), frequencyVector.end(), [](const auto& a, const auto& b) {
        return a.second > b.second; // Sort in descending order of frequency
    });

    long long result = 1;
    for(int i = 0 ; i < 3 ; ++i){
        result *= (long long)frequencyVector[i].first;
    }
    std::cout << "Advent of Code 2026 - Day 1-1: " << result << std::endl;

    
    result = 1;
    for(int i = 0 ; i < 3 ; ++i){
        result *= (long long)frequencyVector[frequencyVector.size() - 1 - i].first;
    }
    std::cout << "Advent of Code 2026 - Day 1-2: " << result << std::endl;
    

    return 0;
}