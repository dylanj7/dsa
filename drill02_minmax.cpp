#include <iostream>
#include <vector>
using namespace std;

int main() 
{
    
    vector<int> arr = {10,23,54,2,4,6};
    int biggest = arr[0];
    int smallest = arr[0];
    for(int i = 0; i < arr.size(); i++){
        if( biggest < arr[i]){
            biggest = arr[i];
        }
        if( smallest > arr[i]){
            smallest = arr[i];
        }
    }
    cout << "biggest: " << biggest;
    cout << endl;
    cout << "smallest: " << smallest;
    cout << endl;
    return 0;
}