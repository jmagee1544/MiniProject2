#include "../Include/queue.h"

Queue::Queue(int cap) {
    capacity = cap;
    data = new int[capacity];
    frontIndex = 0;
    rearIndex = -1;
    currentSize = 0;
}

Queue::~Queue() {
    delete[] data;
}

bool Queue::enqueue(int value) {
    if (isFull()) {
        std::cout << "Queue is full!\n";
        return false;
    }

    rearIndex = (rearIndex + 1) % capacity;
    data[rearIndex] = value;
    currentSize++;
    return true;
}

bool Queue::dequeue(int& removedValue) {
    if (isEmpty()) {
        std::cout << "Queue is empty!\n";
        return false;
    }

    removedValue = data[frontIndex];
    frontIndex = (frontIndex + 1) % capacity;
    currentSize--;
    return true;
}

bool Queue::peek(int& frontValue) const {
    if (isEmpty()) {
        return false;
    }

    frontValue = data[frontIndex];
    return true;
}

bool Queue::isEmpty() const {
    return currentSize == 0;
}

bool Queue::isFull() const {
    return currentSize == capacity;
}

int Queue::size() const {
    return currentSize;
}

void Queue::clear() {
    frontIndex = 0;
    rearIndex = -1;
    currentSize = 0;
}

void Queue::print() const {
    if (isEmpty()) {
        std::cout << "Queue is empty.\n";
        return;
    }

    std::cout << "Queue: ";
    for (int i = 0; i < currentSize; i++) {
        int index = (frontIndex + i) % capacity;
        std::cout << data[index] << " ";
    }
    std::cout << "\n";
}