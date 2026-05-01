#include "MaxHeap.hpp"
#include "MinHeap.hpp"
#include <iostream>

int main() {
    // Testing MaxHeap
    MaxHeap maxH;
    maxH.insert(10);
    maxH.insert(20);
    maxH.insert(5);
    maxH.insert(30);

    std::cout << "MaxHeap (root should be 30): " << maxH;
    std::cout << "Popped: " << maxH.pop() << "\n";
    std::cout << "New MaxHeap: " << maxH << "\n";

    // Testing MinHeap
    MinHeap minH;
    minH.insert(10);
    minH.insert(20);
    minH.insert(5);
    minH.insert(30);

    std::cout << "MinHeap (root should be 5): " << minH;
    std::cout << "Popped: " << minH.pop() << "\n";
    std::cout << "New MinHeap: " << minH << "\n";

    return 0;
}