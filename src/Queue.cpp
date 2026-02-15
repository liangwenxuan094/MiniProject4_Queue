#include "Queue.h"
Queue::Queue() {
    f = 0; r = 0; cnt = 0;}
bool Queue::isEmpty() { return cnt == 0; }
bool Queue::isFull()  { return cnt == CAP; }
int  Queue::size()    { return cnt; }
void Queue::clear() {
    f = 0;
    r = 0;
    cnt = 0;}
bool Queue::enqueue(int x) {
    if (isFull()) return false;
    arr[r] = x;
    r = (r + 1) % CAP;
    cnt++;
    return true;}
bool Queue::dequeue() {
    if (isEmpty()) return false;
    f = (f + 1) % CAP;
    cnt--;
    return true;}
bool Queue::front(int &out) {
    if (isEmpty()) return false;
    out = arr[f];
    return true;}
