#include <iostream>
#include <vector>

using namespace std;

namespace Searching{

    void Display(vector <int> &v){
        for (int i=0; i<v.size(); i++){
            cout << v.at(i);
        }
    }

    int BinarySearch(vector <int> &v, int target){
        int low = 0, high = v.size() -1;
        int idx = -1;
        while (low<=high){
            int middle = (low+high)/2;
            if (v.at(middle) == target){
                idx = middle;
                break;
            }
            else if(target < v.at(middle)){
                high = middle -1;
            }
            else if(target > v.at(middle)){
                low = middle + 1;
            }
        }
        return idx;

    }
}

int main(){
    int target;
    vector <int> v = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    cout << "Enter element to be found: ";
    cin >> target;
    int idx = Searching :: BinarySearch(v, target);
    cout << endl << "The element is found at: " << idx;

    return 0;
}