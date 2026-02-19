#ifndef DYNAMIC_CIRCULAR_QUEUE_H
#define DYNAMIC_CIRCULAR_QUEUE_H

#include <iostream>

class DynamicCircularQueue {
private:
    int* buffer;
    int sizeLimit;
    int start;
    int endPos;
    int elementCount;

    void resize();

public:
    DynamicCircularQueue(int capacity = 5);
    ~DynamicCircularQueue();

    void enqueue(int value);
    void dequeue();
    int front() const;

    bool isFull() const;
    bool isEmpty() const;

    class Iterator {
    private:
        const DynamicCircularQueue* q;
        int offset; // 0 .. elementCount

    public:
        Iterator(const DynamicCircularQueue* queue, int off);

        bool operator!=(const Iterator& other) const;
        int operator*() const;
        Iterator& operator++();
    };

    Iterator begin() const;
    Iterator end() const;

    void printQueue() const;
};

#endif
