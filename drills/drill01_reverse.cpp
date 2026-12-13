#include <iostream>
#include <vector>
using namespace std;

int main() 
{
    cout<<"enter an array size: ";
    int value = 0; 
    int arrSize = 0;
    cin >> arrSize;
    vector<int> user;
    for(int i = 0; i< arrSize; i++){
        cout<< " value " << i << ": " ;
        cin >> value;
        user.push_back(value);
    }

    for(int i = user.size()-1; i >= 0; i--){
        cout << user[i]<< " " ;
        
    }
    cout << '\n';
    return 0;
}