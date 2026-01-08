//counting even numbers

#include<iostream>
#include<vector>
using namespace std;

void evenCount(vector<int>& v) {
	int count = 0;

	for (int i : v) {
		if (i % 2 == 0)
			count++;
	}

	cout << "Even numbers count :" << count;
};

int main() {

	vector<int> v1 = {1,2,3,4,5,6,7,8,9,10,20};

	evenCount(v1);

	return 0;
}