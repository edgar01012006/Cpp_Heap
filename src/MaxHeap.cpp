#include "MaxHeap.hpp"

void MaxHeap::heapifyDown(int index, int size) {
    int l = left(index);
    int r = right(index);

    int largest{ index };

    if (l < size && heap[l] > heap[largest]) {
        largest = l;
    }

    if (r < size && heap[r] > heap[largest]) {
        largest = r;
    }

    if (largest != index) {
        std::swap(heap[index], heap[largest]);
        heapifyDown(largest, size);
    }
}

void MaxHeap::heapifyUp(int index) {
    while (index > 0 && heap[parent(index)] < heap[index]) {
        std::swap(heap[parent(index)], heap[index]);
        index = parent(index);
    }
}

void MaxHeap::HeapSort() {
    buildHeap();
    for (int i = heap.size() - 1; i > 0; --i) {
        std::swap(heap[0], heap[i]);
        heapifyDown(0, i);
    }
}