
#include "DocumentManager.h"
#include <iostream>

using namespace std;

int test() {
    DocumentManager dm;
    dm.addPatron(101);
    dm.addDocument("C++ Primer", 1, 2);
    dm.addDocument("Data Structures", 2, 1);

    cout << dm.search("C++ Primer") << endl;      // → 1
    cout << dm.search("Nonexistent Doc") << endl; // → 0

    cout << boolalpha;
    cout << dm.borrowDocument(1, 101) << endl; // → true
    cout << dm.borrowDocument(1, 101) << endl; // → false (already borrowed)
    dm.returnDocument(1, 101);
    cout << dm.borrowDocument(1, 101) << endl; // → true (after return)
}