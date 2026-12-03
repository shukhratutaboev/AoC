#include <iostream>
#include <fstream>
#include <unordered_map>

int count_squares1(int i, int j, std::vector<std::string>& map) {
    int res = 0;
    for (size_t k = j+1; k < map[i].size(); k++) {
        if (map[i][k] != '#') {
            continue;
        }
        int d = k - j;
        if (map[i+d][j] == '#' && map[i+d][k] == '#') {
            res++;
        }
    }

    return res;
}

int count_squares2(int i, int j, std::vector<std::string>& map) {
    int res = 0;
    for (size_t l = i; l < map.size() && l <= i + j; l++) {
        for (size_t k = j+1; k < map[l].size(); k++) {
            if (map[l][k] != '#') {
                continue;
            }
            int x = k - j;
            int y = l - i;
            if (map[i+x][j-y] == '#' && map[i+x+y][j-y+x] == '#') {
                res++;
            }
        }
    }
    return res;
}

void part2() {
    std::ifstream file("day3.txt");
    if (!file.is_open()) {
        std::cerr << "Failed to open txt" << std::endl;
        return;
    }
    std::vector<std::string> map;
    std::string s;
    while (file >> s) {
        map.push_back(s);
    }
    int squares = 0;
    for (size_t i = 0; i < map.size(); i++) {
        for (size_t j = 0; j < map[i].size(); j++) {
            if (map[i][j] != '#') {
                continue;
            }
            squares += count_squares2(i, j, map);
        }
    }

    std::cout << squares << std::endl;
}

void part1() {
    std::ifstream file("day3.txt");
    if (!file.is_open()) {
        std::cerr << "Failed to open txt" << std::endl;
        return;
    }
    std::vector<std::string> map;
    std::string s;
    while (file >> s) {
        map.push_back(s);
    }
    int squares = 0;
    for (size_t i = 0; i < map.size(); i++) {
        for (size_t j = 0; j < map[i].size(); j++) {
            if (map[i][j] != '#') {
                continue;
            }

            squares += count_squares1(i, j, map);
        }
    }

    std::cout << squares << std::endl;
}

int main () {
    part1();
    part2();

    return 0;
}