#include <iostream>
using namespace std;

void First_Last(int n, int &first, int &last){
    last = (n%10);
    while (n>9){
        n = n/10;
    }
    first = n;
    return;
}


int main(){
    int n, first, last;
    cout << "Enter the number: " << endl;
    cin >> n;
    First_Last(n, first, last);
    cout << first << " || " << last;


}

