#ifndef MAXHEAP_HPP
#define MAXHEAP_HPP

#include "Heap.hpp"

class MaxHeap : public Heap {
    public:
        void heapifyDown(int index, int size) override;
        void heapifyUp(int index) override;

        void HeapSort();
};

#endif