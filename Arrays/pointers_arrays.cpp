#include <iostream>

using namespace std;

void display(int ptr[]){
    int len = sizeof(*ptr) / sizeof(*ptr);
    for (int i = 0; i < len; i++){
        cout<< *ptr;
        ptr++;
    }
}

int main(){
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    int* ptr = arr; // This is valid
    int *p = &arr[0]; // This is also valid 
    // int *p = &arr This is invalid 
    // int *p = arr[0] This is also invalid
    int len = sizeof(arr) / sizeof(arr[0]);

    display(arr);
}