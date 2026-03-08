#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;


int checkPrefix(string str1, string str2) {
    return (str1 == str2.substr(0, str1.length()) || str2 == str1.substr(0, str2.length()));
}


int isUniquelyDecodable(vector<string> setOfStrings) {
    bool unique = true;
    for (int idx1 = 0; idx1 < setOfStrings.size() - 1; idx1++) {
        for (int idx2 = idx1 + 1; idx2 < setOfStrings.size(); idx2++) {
            if (checkPrefix(setOfStrings[idx1], setOfStrings[idx2]) || checkPrefix(setOfStrings[idx2], setOfStrings[idx1])) {
                unique = false;
                break;
            }
        }
        if (!unique) {
            break;
        }
    }
    return unique ? 1 : 0;
}

int main() {
    int setNumber = 1;
    while (true) {
        vector<string> inputStrings;
        string currentString;
        while (cin >> currentString) {
            if (currentString == "9") {
                break;
            }
            inputStrings.push_back(currentString);
        }
        if (inputStrings.empty()) {
            break;
        }
        int result = isUniquelyDecodable(inputStrings);
        if (result) {
            cout << "Set " << setNumber << " is immediately decodable" << '\n';
        }
        else {
            cout << "Set " << setNumber << " is not immediately decodable" << '\n';
        }

        setNumber++;
    }
    return 0;
}
