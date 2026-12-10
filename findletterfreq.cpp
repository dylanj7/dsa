#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    cout << " give me a word: ";
    string text = "blank";
    cin >> text;
    int count = 0;
    unordered_map<char,int> freq;
    for (char a: text){
        freq[a]++;
    }
    
    for (auto a: freq){
        cout << "letter " << a.first << ": " << a.second << endl;
    }
}