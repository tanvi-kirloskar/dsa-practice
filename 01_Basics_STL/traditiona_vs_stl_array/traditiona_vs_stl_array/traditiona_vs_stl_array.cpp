#include <iostream>
#include <array>
#include <climits>   // for CHAR_BIT
using namespace std;

int main() {

    int arrNum[] = { 1, 2, 3, 4, 5 };

    array<int, 5> arrSTL = { 6, 7, 8, 9, 10 };

    cout << "Traditional Array elements: ";
    for (int x : arrNum) cout << x << " ";
    cout << "\n\n";

    cout << "STL Array elements: ";
    for (int x : arrSTL) cout << x << " ";
    cout << "\n\n";

    cout << "STL Array size (no. of elements) : "
        << arrSTL.size() << endl;

    cout << "Memory used (bytes) : "
        << sizeof(arrSTL) << endl;

    cout << "Memory used (bits) : "
        << sizeof(arrSTL) * CHAR_BIT << endl;

    cout << "Element at index 2 (.at()) : "
        << arrSTL.at(2) << endl;

    cout << "Is array empty? (.empty()) : "
        << arrSTL.empty() << endl;

    cout << "First element (.front()) : "
        << arrSTL.front() << endl;

    cout << "Last element (.back()) : "
        << arrSTL.back() << endl;

    return 0;
}
