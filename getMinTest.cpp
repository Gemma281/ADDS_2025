#include "Heap.tpp"

int getMinTest(){
    Heap<int> h1;

    h1.insert(10);
    h1.insert(20);
    h1.insert(99);
    h1.insert(72);
    h1.insert(1);

    h1.printHeap();

    std::cout << "getting min element" << std::endl;

    h1.getMin();

    Heap<int> h2;
    
    h2.insert(10);
    h2.insert(10);
    h2.insert(10);
    h2.insert(10);
    h2.insert(10);

    h2.printHeap();

    std::cout << "getting min element" << std::endl;

    h2.getMin();

    Heap<int> h3;

    h3.getMin();


    return 0;
}