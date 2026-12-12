#include <iostream>

using namespace std;

class Node{
public: 
    int val;
    Node *next;

    Node(int val){
        this->val = val;
        this -> next = NULL;
    }
};

int main(){
    Node a(10);
    Node b(20);
    Node c(30);
    Node d(40);

    // creatinng ll -- The fundamental definiton of linked list is that we can 
    // access any element after a certain known element if we know the node
    // details of that element;

    a.next = &b;
    b.next = &c;
    c.next = &d;

    cout << a.next -> val << endl; // we can access the element of b through a
    // printing d through a
    // *(a.next).val == b.val -- dereferencing the pointer pointing towards b and accessing b's value
    // can be written - a.next->val  
    // -> operator only used to dereference a pointer -- we can straight up 
    // access the class, derefernced and have access to its attributes, its more intuitive this way
    // *(a.next).next -- This is - accessing b then accessing next pointer -
    // which is basically the memory address of the node of c
    // *(*(a.next).next).next -- now we dereferenced c and accessed memory address of d
    // (a.next->next)->next;
    cout << ((a.next->next)->next) -> val << endl;
    cout << (a.next->next) -> val << endl;
    cout << a.next->next->next->val << endl;

    return 0;
}