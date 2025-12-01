#include <print>
#include <fstream>
#include <sstream>


int main() {
    std::ifstream input("../../day1/input.txt");
    if (!input) {
        std::println(stderr, "cannot open input");
        return -1;
    }

    int current = 50;
    int count = 0;

    std::string line;
    while (std::getline(input, line)) {
        //std::println("{}", line);
        int dir = line.starts_with('L') ? -1 : 1;
        int dist = std::stoi(line.substr(1, line.size() - 1)); //% 100;
        current += dist * dir;
        current %= 100;

        if (current == 0) count++;

        std::println("{} {} {} {}", line, current, dir, dist);
    }
    
    std::println("{}", count);

    return 0;
}

