#include <iostream>
#include <vector>
#include <unordered_set>
#include <chrono>
using namespace std;
using namespace std::chrono;

int checkEach(int target){
    vector<int> bigMon;
    int hundo = 100000;

    for (int i = 0; i < hundo; i++){
        bigMon.push_back(i);
    }
    auto start = high_resolution_clock::now();
    for(int i = 0; i < hundo; i++){
        if (target == bigMon[i]){
            break;
        }
    }
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<nanoseconds>(stop - start);
    return duration.count();
}

int checkSet(int target){
    vector<int> bigMon;
    int hundo = 100000;

    for (int i = 0; i < hundo; i++){
        bigMon.push_back(i);
    }
    unordered_set<int> bigMonTwo;
    for (int i = 0; i < hundo; i++){
        bigMonTwo.insert(bigMon[i]);
    }
    auto start = high_resolution_clock::now();
    auto find = bigMonTwo.find(target);
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<nanoseconds>(stop - start);
    return duration.count();
    }

int main() {
    long long total = 0;
    for (int i = 0; i < 1000; i++) {
    total += checkEach(-1);
}
cout << total / 1000 << " nanoseconds average";
total = 0;
    cout << endl;

for (int i = 0; i < 1000; i++) {
    total += checkSet(-1);
}
cout << total / 1000 << " nanoseconds average";
}

g++ -std=c++17 drill05_timedifference.cpp -o drill05_timedifference
