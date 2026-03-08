#include <iostream>
#include <cstring>
#include <string>
using namespace std;

const int MAX_NODES = 500000;
int trie[MAX_NODES][2];
int node_value[MAX_NODES];
int node_count, max_result;

void insert_into_trie(string str) {
    int current_node = 0;
    for (int i = 0; i < str.length(); i++) {
        int index = str[i] - '0';
        if (trie[current_node][index] == 0) {
            trie[current_node][index] = ++node_count;
        }
        current_node = trie[current_node][index];
        node_value[current_node]++;
        int current_score = (i + 1) * node_value[current_node];
        if (current_score > max_result) {
            max_result = current_score;
        }
    }
}

void initialize() {
    node_count = max_result = 0;
    memset(node_value, 0, sizeof(node_value));
    memset(trie, 0, sizeof(trie));
}

void process_test_case() {
    int num_strings;
    cin >> num_strings;
    for (int i = 0; i < num_strings; i++) {
        string str;
        cin >> str;
        insert_into_trie(str);
    }
    cout << max_result << endl;
}

int main() {
    int num_cases;
    cin >> num_cases;
    while (num_cases-- > 0) {
        initialize();
        process_test_case();
    }
    return 0;
}
