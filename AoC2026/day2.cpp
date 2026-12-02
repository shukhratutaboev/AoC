#include <iostream>
#include <fstream>
#include <unordered_map>

int next(char f, char t) {
    if (f == t) {
        return 6;
    }
    std::unordered_map<char, int> map = {
        {'r', 1},
        {'o', 2},
        {'y', 3},
        {'g', 4},
        {'b', 5},
        {'v', 6}
    };

    return (map[t] + 6 - map[f]) % 6;
}

void part2() {
    std::ifstream file("day2.txt");
    if (!file.is_open()) {
        std::cerr << "Failed to open txt" << std::endl;
        return;
    }

    std::unordered_map<char, int> map;
    char t;
    while (file >> t) {
        map[t]++;
    }

    std::vector<char> v {'r', 'v', 'b', 'g', 'y', 'o'};
    int steps = 0;
    char f = 'r';
    for (auto c : v) {
        if (map[c] == 0) {
            continue;
        }
        // std::cout << c << ' ' << map[c] << std::endl;
        steps += next(f, c) + (map[c] - 1) * 6;
        f = c;
    }

    std::cout << steps << std::endl;
}


void part1() {
    std::ifstream file("day2.txt");
    if (!file.is_open()) {
        std::cerr << "Failed to open txt" << std::endl;
        return;
    }

    char f = 'r';
    char t;
    int steps = 0;
    while (file >> t) {
        auto s = next(f, t);
        steps += s;
        // std::cout << s << ' ' << f << ' ' << t << std::endl;
        f = t;
    }

    std::cout << steps << std::endl;
}

int main () {
    part1();
    part2();

    return 0;
}