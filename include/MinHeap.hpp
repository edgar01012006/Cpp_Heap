#ifndef MINHEAP_HPP
#define MINHEAP_HPP

#include "Heap.hpp"

class MinHeap : public Heap {
    public:
        void heapifyDown(int index, int size) override;
        void heapifyUp(int index) override;
};

#endif