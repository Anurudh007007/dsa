#include <iostream>
#include <vector>

using namespace std;

// Return index of last occurence 

void last_occurence(vector<int> a){
    // Method 1
    int x;
    cout << " Enter x: ";
    cin >> x;

    int idx = -1;
    // for (int i=0; i<a.size(); i++){
    //     if (a.at(i) == x) idx = i;

    // }

    for (int i = (a.size()-1); i>=0; i--){
        if (a.at(i) == x){
            idx = i;
            break;
        } 
    }

    cout << idx;

    // Method 2 -- ierating in the last index

    
}

void reverseorderwithoutextraarray(vector<int>&a){
    int i=0; int j = a.size()-1;
    while (i<=j){
        int x = a.at(i);
        int b = a.at(j);
        a.at(i) = b;
        a.at(j) = x;
        i++; j--;
    }
    for (int i = 0; i<a.size(); i++){
        cout << a.at(i);
    }

}

int main(){

    vector<int> v;
    
    int n;
    cout << "Enter number of elements: \n";
    cin >> n;

    cout << "Enter array: ";
    for (int i=0; i<n; i++){
        int x;
        cin >> x;
        v.push_back(x);
    }

    // last_occurence(v);
    reverseorderwithoutextraarray(v);




    return 0;
}

