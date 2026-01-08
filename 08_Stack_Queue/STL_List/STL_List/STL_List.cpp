#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    vector<int> numbers;

    // Insert elements
    numbers.push_back(5);
    numbers.push_back(10);
    numbers.push_back(15);
    numbers.push_back(20);
    numbers.push_back(25);
    numbers.push_back(30);

    cout << "Vector elements: ";
    for (int x : numbers) {
        cout << x << " ";
    }
    cout << endl;

    // Remove elements
    numbers.pop_back();
    numbers.pop_back();

    cout << "After pop_back(): ";
    for (int x : numbers) {
        cout << x << " ";
    }
    cout << endl;

    // Size vs Capacity
    cout << "Size: " << numbers.size() << endl;
    cout << "Capacity: " << numbers.capacity() << endl;

    numbers.pop_back();

    cout << "After removing one more element:" << endl;
    cout << "Size: " << numbers.size() << endl;
    cout << "Capacity: " << numbers.capacity() << endl;

    // Iterator demonstration
    cout << "Using iterator: ";
    for (vector<int>::iterator it = numbers.begin(); it != numbers.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    // Sorting
    sort(numbers.begin(), numbers.end());

    // Min & Max
    cout << "Minimum element: " << *min_element(numbers.begin(), numbers.end()) << endl;
    cout << "Maximum element: " << *max_element(numbers.begin(), numbers.end()) << endl;

    // Reverse
    reverse(numbers.begin(), numbers.end());

    cout << "Reversed vector: ";
    for (int x : numbers) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
