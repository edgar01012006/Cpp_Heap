#ifndef HEAP_HPP
#define HEAP_HPP

#include <vector>
#include <utility>
#include <stdexcept>
#include <iostream>

class Heap {
    protected:
        std::vector<int> heap{};
    
    public:
        int left(int parent) { return 2 * parent + 1; }
        int right(int parent) { return 2 * parent + 2; }
        int parent(int child) { return (child - 1) / 2; }

        virtual void heapifyDown(int index, int size) = 0;
        virtual void heapifyUp(int index) = 0;

        void buildHeap();

        void insert(int val);

        int top() const;

        int pop();

        friend std::ostream& operator<<(std::ostream& ostr, const Heap& heap);

        virtual ~Heap() = default;
        
};

#endif