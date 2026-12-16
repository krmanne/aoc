#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    ifstream file("input.txt");

    vector<string> grid;
    string line;

    while (getline(file, line)) {
        grid.push_back(line);
    }

    int rows = grid.size();
    int cols = grid[0].size();

    int count = 0;

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            if (grid[r][c] != '#') {
                continue;
            }

            int maxSize = min(rows - r, cols - c);

            for (int d = 1; d < maxSize; d++) {
                if (grid[r][c + d] == '#' && grid[r + d][c] == '#' && grid[r + d][c + d] == '#') {
                    count++;
                }
            }
        }
    }

    cout << count << '\n';

    return 0;
}
