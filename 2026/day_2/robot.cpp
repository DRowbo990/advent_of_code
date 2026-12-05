#include <iostream>
#include <map>
#include <string>
#include <fstream>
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
    if (std::getline(file, line))
    {
        {
            // 1. Handle the very first move: starting at 'r' (0) -> line[0]
            // int first_step = (location[line[0]] - 0 + 6) % 6;
            // dist += (first_step == 0) ? 6 : first_step;
            char_count[location[line[0]]]++;
            for (int i = 0; i + 1 < line.size(); ++i)
            {
                temp = (location[line[i + 1]] - location[line[i]] + 6) % 6;
                printf("%d\n", location[line[i]]);
                char_count[location[line[i + 1]]]++;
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
    long max_dist = 0;
    max_dist += char_count[2] * (6);
    for (int i = 0; i < 5; i++)
    {

        std::cout << "\n\n";
        max_dist += char_count[(i + 2 + 6) % 6] * (6 - i - 1);
        std::cout << "i= " << i << '\n'
                  << "char_count[i][0]= " << char_count[(i + 2) % 6] << '\n'
                  << "char_count[i][0] * (6 - i)= " << char_count[(i + 2) % 6] * (6 - i) << '\n';
        // std::cout << "\n\n";
    }
    std::cout << max_dist << '\n';
    std::cout << dist << '\n';
    return 0;
}