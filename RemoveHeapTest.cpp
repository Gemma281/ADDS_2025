#include "Heap.tpp"

int removeTest(){

    Heap<int> h;
    h.insert(50);
    h.insert(20);
    h.insert(30);
    h.insert(10);
    h.insert(40);
    h.insert(60);

    h.printHeap();

    std::cout << "removing element 20" << std::endl;
    
    h.remove(20);
    h.printHeap();

    std::cout << "removing element 80" << std::endl;
    
    h.remove(80);
    h.printHeap();

    std::cout << "removing element 10" << std::endl;
    
    h.remove(10);
    h.printHeap();

    Heap<int> h2;

    h2.remove(1);
    
    return 0;
}