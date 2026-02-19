#include <iostream>
#include "DynamicCircularQueue.h"
#include "MultiLevelPriorityQueue.h"

int main() {
    // ===== Problem 1 Test =====
    std::cout << "=== Problem 1: Dynamic Circular Queue ===\n";

    DynamicCircularQueue queue;
    queue.enqueue(10);
    queue.enqueue(20);
    queue.enqueue(30);
    queue.enqueue(40);
    queue.enqueue(50);

    queue.dequeue();
    queue.dequeue();

    queue.enqueue(60);
    queue.enqueue(70);
    queue.enqueue(80);
    queue.enqueue(90);
    queue.enqueue(100);

    std::cout << "Front element: " << queue.front() << "\n";

    std::cout << "Queue elements (iterator): ";
    for (auto it = queue.begin(); it != queue.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n\n";

    // ===== Problem 2 Test =====
    std::cout << "=== Problem 2: Multi-Level Priority Printer Queue ===\n";
    simulatePrinterQueue(5);

    return 0;
}
