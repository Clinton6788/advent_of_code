#include <iostream>
#include <fstream>
#include <string>
#include <unordered_map>
#include <queue>
#include <vector>

using namespace std;

/**
 * Identify the three most common IDs in a list,
 * Return the number you get when multiplying all three together.
 */

template <typename Heap>
int extract_and_multiply(Heap& que);


int main(void){
    // ============ Get, map, count inputs =========================

    // Identify stream and file
    ifstream MyFile("2026/01/2026_01_input.txt");
    
    // Init Vals for iter
    string txt;
    unordered_map<string, int> count_map;
    
    // Iter and Print for test
    while (getline(MyFile, txt)) {
        count_map[txt]++;
    }

    // Close File
    MyFile.close();

    // ============= Get 3 most common; convert to int =============
    
    using Entry = pair<int, string>;

    // Min-heap
    using MinHeap = priority_queue<
        Entry,
        vector<Entry>,
        greater<Entry>
    >;

    // Max-heap
    using MaxHeap = priority_queue<
        Entry,
        vector<Entry>
    >;

    // Init Min and Max
    MaxHeap bot_three;
    MinHeap top_three;

    // Add vals to heaps
    for (const auto& [k, v] : count_map) {
        top_three.push({v, k});
        bot_three.push({v, k});

        if (top_three.size() > 3) {
            top_three.pop();
        }

        if (bot_three.size() >3) {
            bot_three.pop();
        }
    }

    // Extract and multiply
    int least = extract_and_multiply(bot_three);
    int most = extract_and_multiply(top_three);

    cout << "\nMost Common Result: " << most;
    cout << "\nLeast Common Result: " << least;

    return 0;
}

template <typename Heap>
int extract_and_multiply(Heap& que){
    int out = 1;
    while (!que.empty()) {
        auto tmp = que.top().second;

        // convert to int and multiply
        int x = stoi(tmp);
        out *= x;

        que.pop();
    }

    return out;
}