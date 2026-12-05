#include <iostream>
#include <map>
#include <string>
#include <fstream>
#include <algorithm>
#include <vector>
int main()
{
    std::map<char, int> location =
        {
            {'r', 0},
            {'o', 1},
            {'y', 2},
            {'g', 3},
            {'b', 4},
            {'v', 5},
    };
    int char_count[6] = {};
    std::string line;
    std::ifstream file("input.txt");
    std::string next;
    std::string curr;
    int dist = 0;
    int temp;
    int first_step;
    if (std::getline(file, line))
    {
        {
            for (char c : line)
            {
                char_count[location[c]]++;
            }
            // std::cout << char_count[location['b']] << " HERE\n";
            // 1. Handle the very first move: starting at 'r' (0) -> line[0]
            first_step = (location[line[0]] + 6) % 6;
            dist += (first_step == 0) ? 6 : first_step;
            for (int i = 0; i + 1 < line.size(); ++i)
            {
                temp = (location[line[i + 1]] - location[line[i]] + 6) % 6;
                if (temp == 0)
                {
                    dist += 6;
                }
                else
                {
                    dist += temp;
                }
            }
        }
    }
    int total = 0;
    int curre = 0; // Start at red

    while (true)
    {
        bool found = false;

        // Check colors in order of greatest possible distance
        for (int i = 0; i < 6; i++)
        {
            int next = (curre - i + 6) % 6;

            if (char_count[next] > 0)
            {
                int distance = 6 - i;

                total += distance;
                char_count[next]--;
                curre = next;

                found = true;
                break;
            }
        }

        if (!found)
            break;
    }

    std::cout << total << '\n';
    std::cout << total << '\n';
    std::cout << dist << '\n';
    return 0;
}