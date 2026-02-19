#ifndef MULTI_LEVEL_PRIORITY_QUEUE_H
#define MULTI_LEVEL_PRIORITY_QUEUE_H

#include <queue>
#include <string>
#include <iostream>

class MultiLevelPriorityQueue {
private:
    static const int Levels = 3;
    std::queue<std::string> queues[Levels];

public:
    void enqueue(const std::string& item, int priorityLevel);
    std::string dequeue();
    std::string front() const;
    bool isEmpty() const;

    void printQueueStatus() const;
};

void simulatePrinterQueue(int n);

#endif
