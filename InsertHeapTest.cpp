#include "Heap.tpp"

int insertTest(){
    Heap<int> h;
    h.insert(10);
    h.insert(4);
    h.insert(15);
    h.insert(2);
    h.printHeap();

    return 0;
}