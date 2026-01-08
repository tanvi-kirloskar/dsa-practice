#include <iostream>
#include <vector>
using namespace std;

int main() {

    // ------------------- VECTOR DECLARATION -------------------
    vector<int> v;   // empty vector (dynamic array)

    cout << "Initially for 'vector<int> v;' :\n";
    cout << "Size = " << v.size() << ", Capacity = " << v.capacity() << "\n\n";

    // ------------------- PUSH BACK -------------------
    v.push_back(1);
    cout << "After push_back(1):\n";
    cout << "Size = " << v.size() << ", Capacity = " << v.capacity() << endl;

    v.push_back(2);
    cout << "After push_back(2):\n";
    cout << "Size = " << v.size() << ", Capacity = " << v.capacity() << endl;

    v.push_back(3);
    cout << "After push_back(3):\n";
    cout << "Size = " << v.size() << ", Capacity = " << v.capacity() << "\n\n";

    // ------------------- PRINT VECTOR -------------------
    cout << "Vector elements: ";
    for (int i : v) {
        cout << i << " ";
    }
    cout << "\n\n";

    // ------------------- POP BACK -------------------
    cout << "Before pop_back(): ";
    for (int i : v) cout << i << " ";
    cout << endl;

    v.pop_back();   // removes last element

    cout << "After pop_back(): ";
    for (int i : v) cout << i << " ";
    cout << "\n\n";

    // ------------------- ACCESSING ELEMENTS -------------------
    cout << "Element at index 1 using at(): " << v.at(1) << endl;
    cout << "First element using front(): " << v.front() << endl;
    cout << "Last element using back(): " << v.back() << "\n\n";

    // ------------------- PREDEFINED SIZE VECTOR -------------------
    vector<int> v2(5, 2); // size = 5, all values = 2

    cout << "Vector v2 (size 5, initialized with 2): ";
    for (int i : v2) {
        cout << i << " ";
    }
    cout << "\n\n";

    // ------------------- COPYING VECTOR -------------------
    vector<int> v3(v2);   // copy constructor

    cout << "Vector v3 (copy of v2): ";
    for (int i : v3) {
        cout << i << " ";
    }
    cout << "\n\n";

    // ------------------- CLEAR VECTOR -------------------
    v.clear();
    cout << "After clear(), v size = " << v.size()
        << ", capacity = " << v.capacity() << endl;

    return 0;
}
