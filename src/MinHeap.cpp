#include "MinHeap.hpp"

void MinHeap::heapifyDown(int index, int size) {
    int l = left(index);
    int r = right(index);

    int smallest{ index };

    if (l < size && heap[l] < heap[smallest]) {
        smallest = l;
    }

    if (r < size && heap[r] < heap[smallest]) {
        smallest = r;
    }

    if (smallest != index) {
        std::swap(heap[index], heap[smallest]);
        heapifyDown(smallest, size);
    }
}

void MinHeap::heapifyUp(int index) {
    while (index > 0 && heap[parent(index)] > heap[index]) {
        std::swap(heap[parent(index)], heap[index]);
        index = parent(index);
    }
}