#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>
#include <climits>
using namespace std;

void closest(const vector<int>& numbers, int& smallestGap, int& x, int& y){
    for (int i = 0; i < numbers.size()-1; i++){
        if((numbers[i+1] - numbers[i]) <= smallestGap) {
            smallestGap = (numbers[i+1] - numbers[i]);
            x = numbers[i];
            y = numbers[i+1];
        }
    }
}


int main() 
{
    int x = 0;
    int y = 0;
    int smallestGap = INT_MAX;
    vector <int> numbers = {1,2,200,3};
    sort(numbers.begin(), numbers.end());
    closest(numbers,smallestGap,x,y);
    cout << "closest pair: "<< x << ", " << y << endl;
    cout << "smallest gap: " << smallestGap;
}
