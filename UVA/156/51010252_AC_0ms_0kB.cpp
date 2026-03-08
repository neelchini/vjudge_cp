#include<bits/stdc++.h>
using namespace std;


string transformWord(string word) {
    transform(word.begin(), word.end(), word.begin(), ::tolower);
    sort(word.begin(), word.end());
    return word;
}


void readWords(vector<string>& originalWords, map<string,int>& wordCount) {
    string word;
    while(cin >> word) {
        if(word == "#") break;
        originalWords.push_back(word);
        wordCount[transformWord(word)]++;
    }
}


vector<string> findUniqueWords(const vector<string>& originalWords, const map<string,int>& wordCount) {
    vector<string> uniqueWords;
    for(const string& word : originalWords) {
        string transformed = transformWord(word);
        if(wordCount.at(transformed) == 1) {
            uniqueWords.push_back(word);
        }
    }
    sort(uniqueWords.begin(), uniqueWords.end());
    return uniqueWords;
}

int main() {
    vector<string> words;
    vector<string> uniqueWords;
    map<string,int> frequencyMap;

    readWords(words, frequencyMap);
    uniqueWords = findUniqueWords(words, frequencyMap);

    for(const string& word : uniqueWords) {
        cout << word << '\n';
    }

    return 0;
}
