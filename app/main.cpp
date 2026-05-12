#include <iostream>
#include <string>
#include <vector>
#include "StrUtil.h"

using namespace std;

int main(int argc, char* argv[]) {
    if (argc < 3) {
        cerr << "Usage: " << argv[0] << " <source> <delimiter>" << endl;
        return 1;
    }

    const string source = argv[1];
    const string delimiter = argv[2];

    const vector<string> tokens = StrUtil::Split(source, delimiter);

    for (const auto& token : tokens) {
        cout << token << endl;
    }

    return 0;
}
