#include <iostream>
#include "Queue.h"
using namespace std;

int main() {
    Queue q;
    int choice, x;

    while (true) {
        cout << "\n1 Enqueue\n2 Dequeue\n3 Peek\n4 Size\n5 Exit\nChoice: ";
        cin >> choice;

    if (choice == 1) {
            cout << "Value: ";
            cin >> x;
            if (!q.enqueue(x)) cout << "Full\n"; } 
    else if (choice == 2) {
            if (!q.dequeue()) cout << "Empty\n"; } 
        else if (choice == 3) {
            if (q.front(x)) cout << "Front: " << x << "\n";
            else cout << "Empty\n"; } 
        else if (choice == 4) {
            cout << "Size: " << q.size() << "\n"; } 
        else if (choice == 5) {
            break; } }
    return 0;
}
