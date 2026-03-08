#include <iostream>
#include <queue>
#include <iomanip>

using namespace std;

void printMedian(priority_queue<int>& maxHeap, priority_queue<int, vector<int>, greater<int>>& minHeap) {
    size_t size = maxHeap.size() + minHeap.size();

    if (size % 2 == 0) {
        float median = (maxHeap.top() + minHeap.top()) / 2.0f;
        cout << fixed << setprecision(1) << median << endl;
    } else {
        cout << maxHeap.top() << ".0" << endl;
    }
}

int main() {
    int size;
    cin >> size;

    priority_queue<int> maxHeap; 
    priority_queue<int, vector<int>, greater<int>> minHeap;

    for (int i = 0; i < size; ++i) {
        int num;
        cin >> num;

        if (maxHeap.empty() || num <= maxHeap.top()) {
            maxHeap.push(num);
        } else {
            minHeap.push(num);
        }
        if (maxHeap.size() > minHeap.size() + 1) {
            minHeap.push(maxHeap.top());
            maxHeap.pop();
        } else if (minHeap.size() > maxHeap.size()) {
            maxHeap.push(minHeap.top());
            minHeap.pop();
        }

        printMedian(maxHeap, minHeap);
    }

    return 0;
}
