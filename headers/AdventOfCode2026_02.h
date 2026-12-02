#include <iostream>
#include <fstream>
#include <algorithm>
#include <string>

int SolveAdventOfCode2026_02()
{

    std::fstream inputFile("inputs/Input_02.txt");
    std::string buffor;
    inputFile >> buffor;
    inputFile.close();

    // roygbv road
    std::string road = "roygbvroygbv";
    int index = 0;

    int distance = 0;
    for(char c : buffor){
        for(int i=index+1; i<road.size(); ++i){
            if(road[i] == c){
                distance += (i - index);
                index = i;
                index %= 6;
                break;
            }
        }
    }
    std::cout << "Advent of Code 2026 - Day 2-1: " << distance << std::endl;

    //---Part 2---

    int r_count = std::count(buffor.begin(), buffor.end(), 'r');
    int o_count = std::count(buffor.begin(), buffor.end(), 'o');
    int y_count = std::count(buffor.begin(), buffor.end(), 'y');
    int g_count = std::count(buffor.begin(), buffor.end(), 'g');
    int b_count = std::count(buffor.begin(), buffor.end(), 'b');
    int v_count = std::count(buffor.begin(), buffor.end(), 'v');

    int distance_2 = 0;
    distance_2 += r_count * 6;
    distance_2 += v_count * 6 - 1;
    distance_2 += b_count * 6 - 1;
    distance_2 += g_count * 6 - 1;
    distance_2 += y_count * 6 - 1;
    distance_2 += o_count * 6 - 1;


    std::cout << "Advent of Code 2026 - Day 2-2: " << distance_2 << std::endl;
    

    return 0;
}