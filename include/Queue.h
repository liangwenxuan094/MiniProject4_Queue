#ifndef QUEUE_H
#define QUEUE_H
class Queue {
public:
    static const int CAP = 10;   // maximum capacity
    Queue();                    // constructor initializes empty queue
    bool enqueue(int x);        // insert element at rear
    bool dequeue();             // remove element from front
    bool front(int &out);       // get front element without removing
    bool isEmpty();             // check if queue is empty
    bool isFull();              // check if queue is full
    int size();                 // return number of elements
    void clear();               // remove all elements 
private:
    int arr[CAP];
    int f, r, cnt;
};
#endif
