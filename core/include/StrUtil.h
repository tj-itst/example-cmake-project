#pragma once
#include <string>
#include <vector>

class StrUtil {
public:
    static std::vector<std::string> Split(const std::string& source, const std::string& delimiter);
};
