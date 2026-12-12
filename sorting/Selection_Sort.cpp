#include <iostream>
#include <vector>

using namespace std;


void sorted_check(bool &flag, vector <int> &v){
    flag = true;
    for (int i=0; i <v.size()-1; i++){
        if (v.at(i) > v.at(i+1)){
        flag = false;break; 
    }
    }
}

int min_element(vector <int> &v, int start){
    int idx = start;
    for (int i=start; i<v.size(); i++){
        if (v.at(idx) > v.at(i)){
            idx = i;
        }
    }

    return idx;

}
void SelectionSort(vector <int> &v){
    for (int i=0; i<v.size(); i++){
        for (int j=i; j<v.size(); j++){
            int idx = min_element(v,i);
            int temp = v.at(i);
            v.at(i) = v.at(idx);
            v.at(idx) = temp;
        }
        
    }
}

void Display(vector <int> &v){
    for (int i=0; i<v.size(); i++){
        cout << v.at(i) << " ";
    }
}

int main(){
    vector <int> v = {5,0,1,2,3,4};
    int n = 6;
    cout << "Before sorting array: ";
    Display(v);
    cout << endl;
    cout <<"After sorting array: ";
    SelectionSort(v);
    Display(v);

}