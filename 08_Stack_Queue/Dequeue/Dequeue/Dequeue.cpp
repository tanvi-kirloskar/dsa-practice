#include <iostream>
#include <deque>
using namespace std;

int main() {

    deque<int> dq;

    cout << "Initially:\n";
    cout << "Size = " << dq.size() << "\n\n";

    // ------------------- PUSH OPERATIONS -------------------
    dq.push_back(1);
    dq.push_front(10);
    dq.push_front(9);
    dq.push_back(2);
    dq.push_front(8);
    dq.push_back(3);

    cout << "After push_front & push_back operations:\n";
    cout << "Deque elements: ";
    for (int x : dq) cout << x << " ";
    cout << "\n\n";

    // ------------------- POP FRONT -------------------
    dq.pop_front();
    cout << "After pop_front(): ";
    for (int x : dq) cout << x << " ";
    cout << "\n\n";

    // ------------------- POP BACK -------------------
    dq.pop_back();
    cout << "After pop_back(): ";
    for (int x : dq) cout << x << " ";
    cout << "\n\n";

    // ------------------- ACCESSING ELEMENTS -------------------
    cout << "First element (front()) : " << dq.front() << endl;
    cout << "Last element (back())  : " << dq.back() << endl;
    cout << "Is deque empty?        : " << dq.empty() << endl;
    cout << "Current size           : " << dq.size() << "\n\n";

    // ------------------- ERASE OPERATION -------------------
    cout << "Before erase(): ";
    for (int x : dq) cout << x << " ";
    cout << endl;

    dq.erase(dq.begin(), dq.begin() + 1);  // erase first element

    cout << "After erasing first element:\n";
    cout << "Deque elements: ";
    for (int x : dq) cout << x << " ";
    cout << endl;

    // ------------------- FINAL SIZE CHECK -------------------
    cout << "Final size of deque (size adjusted automatically) : "
        << dq.size() << endl;   // will print 3

    return 0;
}
