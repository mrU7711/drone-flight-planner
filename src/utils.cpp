#include "utils.h"
#include <fstream>
#include <sstream>

std::map<std::string, std::string> loadMissionConfig(const std::string& filepath) {
    std::map<std::string, std::string> config;
    std::ifstream file(filepath);
    std::string line;
    while (std::getline(file, line)) {
        if (line.empty() || line[0] == '#') continue;
        std::istringstream iss(line);
        std::string key, value;
        if (iss >> key) {
            std::getline(iss, value);
            size_t start = value.find_first_not_of(" ");
            if (start != std::string::npos)
                config[key] = value.substr(start);
        }
    }
    return config;
}
