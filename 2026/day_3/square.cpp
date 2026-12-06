#include <fstream>
#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::ifstream file("input.txt");
    if (!file)
    {
        std::cerr << "Failed to open file.\n";
        return 1;
    }
    std::vector<std::vector<char>> grid;
    std::string line;
    // Read the file line by line
    while (std::getline(file, line))
    {
        // Insert every character from the current line into the vector
        grid.emplace_back(line.begin(), line.end());
    }

    for (const auto &row : grid)
    {
        for (char c : row)
        {
            std::cout << c;
        }
        std::cout << '\n'; // Move to the next line after finishing a row
    }
    for (const auto &row : grid)
    {
        for (char cell : row)
        {
            if (cell == '.')
            {
                std::cout << "#\n";
            }
        }
    }
}