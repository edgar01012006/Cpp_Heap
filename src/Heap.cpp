#include "Heap.hpp"

void Heap::buildHeap() {
    if (heap.empty()) {
        return;
    }

    for (int i = parent(heap.size() - 1); i >= 0; --i) {
        heapifyDown(i, heap.size());
    }
}

void Heap::insert(int val) {
    heap.push_back(val);
    heapifyUp(heap.size() - 1);
}

int Heap::top() const {
    if (heap.empty()) {
        throw std::runtime_error("Heap is empty");
    }
    return heap[0];
}

int Heap::pop() {
    int tmpTop = top();

    std::swap(heap[0], heap[heap.size() - 1]);
    heap.pop_back();
    heapifyDown(0, heap.size());

    return tmpTop;
}

std::ostream& operator<<(std::ostream& ostr, const Heap& heap) {
    for (auto i: heap.heap) {
        ostr << i << ' ';
    }
    ostr << "\n";
    
    return ostr;
}