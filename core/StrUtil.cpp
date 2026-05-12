#include "StrUtil.h"

using namespace std;

vector<string> StrUtil::Split(const string& source, const string& delimiter) {
    if (delimiter.empty())
        return {source};

    vector<string> tokens;
    size_t start = 0;

    while (true) {
        const size_t pos = source.find(delimiter, start);
        if (pos == string::npos) {
            tokens.emplace_back(source.substr(start));
            break;
        }
        tokens.emplace_back(source.substr(start, pos - start));
        start = pos + delimiter.length();
    }

    return tokens;
}
