#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int main() {
    cout << " give me a word: ";
    string text = "blank";
    cin >> text;
    unordered_map<char,int> freq;
    for (char a: text){
        freq[a]++;
    }
    
    for (auto a: freq){
        cout << "letter " << a.first << ": " << a.second << endl;
    }
}