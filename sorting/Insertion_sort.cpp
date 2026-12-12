#include <iostream>
#include <vector>

using namespace std;


void sorted_check(bool &flag, vector <int> v){
    flag = true;
    for (int i=0; i <v.size()-1; i++){
        if (v.at(i) > v.at(i+1)){
        flag = false;break; 
    }
    }
}
void InsertionSort(vector <int> &v){
    for(int i=1; i<v.size(); i++){
        int j=i;
        while (j>=1){
            if (v.at(j) < v.at(j-1)){
                swap(v.at(j), v.at(j-1));
             }
             if (v.at(j) > v.at(j-1)){
                break;
             }
             j--;

        }
    }
}

void Display(vector <int> v){
    for (int i=0; i<v.size(); i++){
        cout << v.at(i) << " ";
    }
}

int main(){
    vector <int> v = {5,1,2,4,3};
    int n = 6;
    cout << "Before sorting array: ";
    Display(v);
    cout <<"After sorting array: ";
    InsertionSort(v);
    Display(v);

}