#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>

class Queue {
private:
    int* data;
    int frontIndex;
    int rearIndex;
    int currentSize;
    int capacity;

public:
    
    Queue(int cap);
    ~Queue();
    bool enqueue(int value);

    bool dequeue(int& removedValue);

    // Returns the element with out deleyeig it 
    bool peek(int& frontValue) const;

    // tru if empty
    bool isEmpty() const;

    // true if full
    bool isFull() const;

    // show number of elements 
    int size() const;

    // CLEAR
    void clear();

    // print queue!
    void print() const;
};

#endif