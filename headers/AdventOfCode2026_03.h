#include <iostream>
#include <vector>
#include <fstream>
#include <string>

int SolveAdventOfCode2026_03()
{

    std::fstream inputFile("inputs/Input_03.txt");
    std::string buffor;
    std::vector<std::string> lines;
    while(inputFile >> buffor){
        lines.push_back(buffor);
    }
    inputFile.close();

    int squareCount = 0;
    for(int i=0;i<lines.size() - 1;++i){
        for(int j=0;j<lines[i].size()-1; ++j){
            if(lines[i][j] == '.') continue;
            for(int step = 1; i+step < lines.size() && j+step < lines[0].length(); step++){
                if(lines[i+step][j] == '.')continue;
                if(lines[i][j+step] == '.')continue;
                if(lines[i+step][j+step] == '.')continue;
                squareCount++;
            }
        }
    }
    std::cout << "Advent of Code 2026 - Day 3-1: " << squareCount << std::endl;

    //---Part 2---

    for(int i=0;i<lines.size() - 1;++i){
        for(int j=1;j<lines[i].size()-1; ++j){
            if(lines[i][j] == '.') continue;
            for(int step = 1; i+step < lines.size() && j+step < lines[0].length(); step++){
                for(int sideStep = 1; i+step+sideStep < lines.size() && j-sideStep >=0; sideStep++){
                    if(lines[i+sideStep][j+step] == '.') continue;
                    if(lines[i+step+sideStep][j+step-sideStep] == '.') continue;
                    if(lines[i+step][j-sideStep] == '.') continue;
                    squareCount++;
                }
            }
        }
    }

    std::cout << "Advent of Code 2026 - Day 3-2: " << squareCount << std::endl;
    
    return 0;
}