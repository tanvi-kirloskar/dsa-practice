//To find max element of vector
#include<iostream>
#include<vector>
using namespace std;

void FindMax(vector<int>& v1) {
	int max=v1[0];
	
	for (int i : v1) {
		if (i> max)
			max = i;
	}

	cout << max;
};

int main() {

	vector<int> v1 = { 1,2,3,4,5,6,7,8,100,20,39,93,40,11,0 };

    FindMax(v1);
	//cout << "max value foud is " << FindMax(v1);

	return 0;
}

