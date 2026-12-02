#include <iostream>
#include <fstream>
#include <unordered_map>

void part2() {
    std::ifstream file("day1.txt");
    if (!file.is_open()) {
        std::cerr << "Failed to open txt" << std::endl;
        return;
    }

    int id;
    std::unordered_map<int, int> map;
    while (file >> id) {
        map[id]++;
    }
    // int INT_MAX = 1000000;
    long m1[]{0,INT_MAX};
    long m2[]{0,INT_MAX};
    long m3[]{0,INT_MAX};

    for (auto [k,v] : map) {
        if (v < m1[1]) {
            m3[0] = m2[0];
            m3[1] = m2[1];
            m2[0] = m1[0];
            m2[1] = m1[1];
            m1[0] = k;
            m1[1] = v;
        } else if (v < m2[1]) {
            m3[0] = m2[0];
            m3[1] = m2[1];
            m2[0] = k;
            m2[1] = v;
        } else if (v < m3[1]) {
            m3[0] = k;
            m3[1] = v;
        }
    }

    std::cout << m1[0]*m2[0]*m3[0] << std::endl;
}


void part1() {
    std::ifstream file("day1.txt");
    if (!file.is_open()) {
        std::cerr << "Failed to open txt" << std::endl;
        return;
    }

    int id;
    std::unordered_map<int, int> map;
    while (file >> id) {
        map[id]++;
    }

    long m1[]{0,0};
    long m2[]{0,0};
    long m3[]{0,0};

    for (auto [k,v] : map) {
        if (v > m1[1]) {
            m3[0] = m2[0];
            m3[1] = m2[1];
            m2[0] = m1[0];
            m2[1] = m1[1];
            m1[0] = k;
            m1[1] = v;
        } else if (v > m2[1]) {
            m3[0] = m2[0];
            m3[1] = m2[1];
            m2[0] = k;
            m2[1] = v;
        } else if (v > m3[1]) {
            m3[0] = k;
            m3[1] = v;
        }
    }

    std::cout << m1[0]*m2[0]*m3[0] << std::endl;
}

int main () {
    part1();
    part2();

    return 0;
}