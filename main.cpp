#include <cmath>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

int main() {
    double density, depth;
    char extra;
    std::string line;
    if (!std::getline(std::cin, line)) {
        std::cerr << "Invalid input\n";
        return 1;
    }
    std::istringstream input(line);
    if (!(input >> density >> depth) || (input >> extra) ||
        !std::isfinite(density) || !std::isfinite(depth) ||
        density <= 0 || density > 100000 || depth < 0 || depth > 100000) {
        std::cerr << "Invalid input\n";
        return 1;
    }
    const double gravity = 9.81;
    const double pressure = density * gravity * depth;
    std::cout << std::fixed << std::setprecision(2)
              << "Gauge pressure: " << pressure << " Pa\n";
    return 0;
}
