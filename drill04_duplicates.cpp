#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int main() {
    int duplicateCount = 0;
    unordered_set<int> numbsTwo;
    vector<int> numbs = {1,2,3,4,2,4,5};
        for(int i = 0; i < numbs.size(); i++){
            if(numbsTwo.count(numbs[i]) == 1 ){
                cout << "duplicate: "<< numbs[i] << endl;
                duplicateCount++;
                break;
            }
            numbsTwo.insert(numbs[i]);
            }
        if (duplicateCount == 0){
            cout << "no duplicate" << endl;
        }
}