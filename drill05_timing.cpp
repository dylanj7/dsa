#include <iostream>
#include <vector>
#include <unordered_set>
#include <chrono>
using namespace std;
using namespace std::chrono;

int checkEach(const vector<int>& v, int target){
    auto start = high_resolution_clock::now();
    for (int i = 0; i < v.size(); i++){
        if (target == v[i]){
            break;
        }
    }
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<nanoseconds>(stop - start);
    return duration.count();
}

int checkSet(const unordered_set<int>& s, int target){
    auto start = high_resolution_clock::now();
    auto find = s.find(target);
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<nanoseconds>(stop - start);
    return duration.count();
}

int main() {
    vector<int> bigMon;
    int hundo = 1000000;

    for (int i = 0; i < hundo; i++){
        bigMon.push_back(i);
    }
    unordered_set<int> bigMonTwo;
    for (int i = 0; i < hundo; i++){
        bigMonTwo.insert(bigMon[i]);
    }

    long long total = 0;
    for (int i = 0; i < 1000; i++) {
        total += checkEach(bigMon, -1);
    }
    cout << total / 1000 << " nanoseconds average";
    total = 0;
    cout << endl;

    for (int i = 0; i < 1000; i++) {
        total += checkSet(bigMonTwo, -1);
    }
    cout << total / 1000 << " nanoseconds average" << endl;
}