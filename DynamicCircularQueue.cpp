#include "DynamicCircularQueue.h"

DynamicCircularQueue::DynamicCircularQueue(int capacity)
    : sizeLimit(capacity), start(0), endPos(0), elementCount(0) {
    buffer = new int[sizeLimit];
}

DynamicCircularQueue::~DynamicCircularQueue() {
    delete[] buffer;
}

void DynamicCircularQueue::resize() {
    int newSize = sizeLimit * 2;
    int* newBuffer = new int[newSize];

    for (int i = 0; i < elementCount; ++i) {
        newBuffer[i] = buffer[(start + i) % sizeLimit];
    }

    delete[] buffer;
    buffer = newBuffer;
    start = 0;
    endPos = elementCount;
    sizeLimit = newSize;
}

void DynamicCircularQueue::enqueue(int value) {
    if (isFull()) resize();
    buffer[endPos] = value;
    endPos = (endPos + 1) % sizeLimit;
    elementCount++;
}

void DynamicCircularQueue::dequeue() {
    if (isEmpty()) {
        std::cout << "Warning: Queue is empty, cannot remove elements.\n";
        return;
    }
    start = (start + 1) % sizeLimit;
    elementCount--;
}

int DynamicCircularQueue::front() const {
    if (isEmpty()) {
        std::cout << "Queue is empty, no front element available.\n";
        return -1;
    }
    return buffer[start];
}

bool DynamicCircularQueue::isFull() const {
    return elementCount == sizeLimit;
}

bool DynamicCircularQueue::isEmpty() const {
    return elementCount == 0;
}

/* ===== Iterator ===== */

DynamicCircularQueue::Iterator::Iterator(const DynamicCircularQueue* queue, int off)
    : q(queue), offset(off) {}

bool DynamicCircularQueue::Iterator::operator!=(const Iterator& other) const {
    return q != other.q || offset != other.offset;
}

int DynamicCircularQueue::Iterator::operator*() const {
    int idx = (q->start + offset) % q->sizeLimit;
    return q->buffer[idx];
}

DynamicCircularQueue::Iterator& DynamicCircularQueue::Iterator::operator++() {
    ++offset;
    return *this;
}

DynamicCircularQueue::Iterator DynamicCircularQueue::begin() const {
    return Iterator(this, 0);
}

DynamicCircularQueue::Iterator DynamicCircularQueue::end() const {
    return Iterator(this, elementCount);
}

void DynamicCircularQueue::printQueue() const {
    std::cout << "Current Queue Elements: ";
    for (auto it = begin(); it != end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\nTotal elements: " << elementCount << "\n";
}
