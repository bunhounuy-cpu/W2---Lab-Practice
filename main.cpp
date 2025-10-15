#include <iostream>
#include <string>
#include "linkedList.hpp"
using namespace std;

int main(){
    LinkedList list;
    list.insertEnd(10);
    list.insertEnd(20);
    list.insertEnd(30);
    list.insertEnd(40);
    list.insertEnd(50);


    cout << "Initial: ";
    list.print();

    cout << "Insert at the Front: ";
    list.insertFront(1);
    list.print();

    cout << "Insert at the End: ";
    list.insertEnd(100);
    list.print();


    cout << "Insert at the Middle: ";
    list.insertAt(7, 1);
    list.print();

    cout << "Delete from the Front: ";
    list.deleteFront();
    list.print();

    cout << "Delete from the End: ";
    list.deleteEnd();
    list.print();

    cout << "Delete from Middle (position 2): ";
    list.deleteAt(2);
    list.print();

    cout << "Traverse the List: ";
    list.print();

    cout << "Swap positions 0 and 3: ";
    list.swapNodes(0, 3);
    list.print();

    int val = 30;
    int position = list.search(val);
    if(position != -1) {
        cout << "Value " << val << " found at position " << position << endl;
    } else {
        cout << "Value " << val << " not found in the list\n";
    }

    return 0;
}