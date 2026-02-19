#include "MultiLevelPriorityQueue.h"

void MultiLevelPriorityQueue::enqueue(const std::string& item, int priorityLevel) {
    if (priorityLevel < 1 || priorityLevel > Levels) {
        std::cout << "Warning: Invalid priority level (" << priorityLevel
                  << "). Must be 1.." << Levels << ".\n";
        return;
    }
    queues[priorityLevel - 1].push(item);
}

std::string MultiLevelPriorityQueue::dequeue() {
    for (int i = 0; i < Levels; i++) {
        if (!queues[i].empty()) {
            std::string item = queues[i].front();
            queues[i].pop();
            return item;
        }
    }
    return "Queue is empty";
}

std::string MultiLevelPriorityQueue::front() const {
    for (int i = 0; i < Levels; i++) {
        if (!queues[i].empty()) return queues[i].front();
    }
    return "Queue is empty";
}

bool MultiLevelPriorityQueue::isEmpty() const {
    for (int i = 0; i < Levels; i++) {
        if (!queues[i].empty()) return false;
    }
    return true;
}

void MultiLevelPriorityQueue::printQueueStatus() const {
    std::cout << "Current Queue :" << std::endl;
    for (int i = 0; i < Levels; i++) {
        std::cout << "Priority Level " << i + 1 << " : ";
        std::queue<std::string> temp = queues[i];
        while (!temp.empty()) {
            std::cout << temp.front() << " ";
            temp.pop();
        }
        std::cout << std::endl;
    }
}

void simulatePrinterQueue(int n) {
    MultiLevelPriorityQueue printerQueue;

    // Assignment scenario (5 jobs)
    printerQueue.enqueue("Job1", 1);
    printerQueue.enqueue("Job2", 2);
    printerQueue.enqueue("Job3", 1);
    printerQueue.enqueue("Job4", 3);
    printerQueue.enqueue("Job5", 2);

    std::cout << "Starting printer simulation...\n" << std::endl;

    int processed = 0;
    while (!printerQueue.isEmpty() && processed < n) {
        std::string job = printerQueue.dequeue();
        std::cout << "Processing: " << job << std::endl;
        printerQueue.printQueueStatus();
        std::cout << "-------------------------" << std::endl;
        processed++;
    }

    std::cout << "All print jobs completed." << std::endl;
}
