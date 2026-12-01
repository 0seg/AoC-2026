#include <iostream>
#include <fstream>
#include <unordered_map>
#include <vector>
#include <algorithm>

int main()
{
    std::ifstream file("day1/1.txt");

    std::unordered_map<int, int> frequency;
    int id;

    while (file >> id)
    {
        frequency[id]++;
    }

    std::vector<std::pair<int, int>> sorted_frequency(frequency.begin(), frequency.end());

    std::sort(sorted_frequency.begin(), sorted_frequency.end(), [](const auto& a, const auto& b){return a.second < b.second;});

    long long part1 = 1;
    long long part2 = 1;

    for (int i = 0; i < 3; ++i){
        part2 *= sorted_frequency[i].first;
        part1 *= sorted_frequency[sorted_frequency.size() - 1 - i].first;
    }

    std::cout << "Part 1: " << part1 << '\n';
    std::cout << "Part 2: " << part2 << '\n';
}