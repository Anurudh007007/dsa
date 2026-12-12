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
void BubbleSort(vector <int> &v){
    int p = 1;
    bool flag = true;
    for (int i=0; i<v.size(); i++){

        for(int j = 0; j < v.size()-i - 1; j++){
            if (v.at(j+ 1) == 0){
                int temp = v.at(j);
                v.at(j) = v.at(j+1);
                v.at(j+1) = temp;

                // p++;
            }
        }
        sorted_check(flag, v);
        if (flag == true){
            break;
        }
    }
}

void Display(vector <int> v){
    for (int i=0; i<v.size(); i++){
        cout << v.at(i) << " ";
    }
}

int main(){
    vector <int> v = {5,0,1,2,0,0,4,0,4};
    int n = 6;
    cout << "Before sorting array: ";
    Display(v);
    cout <<"After sorting array: ";
    BubbleSort(v);
    Display(v);

}