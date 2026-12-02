#include <algorithm>
#include <fstream>
#include <iostream>
#include <vector>
#include <unordered_map>

static std::vector<int> read_input(const char* path) {
    std::ifstream in(path);
    std::vector<int> values;
    int x;
    while (in >> x) {
        values.push_back(x);
    }
    return values;
}

static long long solve(const std::vector<int>& values) {
    //hashmap
    std::unordered_map<int, int> counts;
    for (int value : values) {
        counts[value]++;
    }

    //hashmap to vector of pairs
    std::vector<std::pair<int, int>> entries(counts.begin(), counts.end());

    //sort by count descending
    std::sort(entries.begin(), entries.end(), [](const auto& a, const auto& b) { return a.second > b.second; });

    //multiply the 3 most common values together
    long long answer = 1;
    for (int i = 0; i < 3; i++) {
        answer *= entries[i].first;
        std::cout << entries[i].first << " appears " << entries[i].second << " times\n";
    }
    return answer;
}

int main(int argc, char* argv[]) {
    std::cout << solve(read_input(argc > 1 ? argv[1] : "input_01_01.txt")) << "\n";
}
