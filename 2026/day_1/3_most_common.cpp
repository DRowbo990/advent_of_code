#include <fstream>
#include <iostream>
#include <vector>
#include <string>
#include <typeinfo>
#include <algorithm> // For std::find_if
int main()
{
    std::vector<std::pair<int, int>> counts;
    std::ifstream file("input.txt");
    if (!file)
    {
        std::cout << "ERROR NO FILE\n";
        return 1;
    }

    std::vector<int> numbers;
    int cur_num;

    while (file >> cur_num)
    {
        numbers.push_back(cur_num);
    }

    for (int num : numbers)
    {
        auto it = std::find_if(counts.begin(), counts.end(), [num](const auto &item)
                               { return item.first == num; });
        if (it != counts.end())
        {
            // Found: increment the counter at that spot
            it->second++;
        }
        else
        {
            // Not found: add the number with an initial count of 1
            counts.push_back({num, 1});
        }
    }
    std::sort(counts.begin(), counts.end(), [](const auto &a, const auto &b)
              { return a.second < b.second; });
    // Print results
    int total = 1;
    for (int i = 0; i < 3; i++)
    {
        std::cout << counts[i].first << "\n";
        total = total * counts[i].first;
    }
    std::cout << total << "\n";
}