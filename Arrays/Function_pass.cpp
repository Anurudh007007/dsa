#include <iostream> 

void display(int arr[], int len){
    for (int i = 0; i < len; i++){
        std :: cout << arr[i] << " ";
    }
    std :: cout << std :: endl;
}

void change(int b[]){
    b[1] = 100;    // In arrays it is always pass by reference 
} 

int main(){
    int a[] = {1,2,3,4,5,6,7};
    int len = sizeof(a) / sizeof(a[0]);
    display(a, len);
    change(a);
    display(a, len);

    return 0;
}