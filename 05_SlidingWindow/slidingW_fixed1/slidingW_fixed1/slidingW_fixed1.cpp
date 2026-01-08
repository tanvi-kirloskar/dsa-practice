//Given an array and integer k,
//print the sum of every subarray of size k.

#include <iostream>
#include<vector>			
using namespace std;

void Sliding(int arr1[], int size, int k) {
	int sum=0;
	int windowSum=0, maxSum=0;
	int j = 0;

	//Sliding for right
	for (int i = 0; i < k; i++) {
		windowSum += arr1[i];//1st window sum

	}
	cout << "1st window sum is " << windowSum<<endl;

	for (int i = k; i < size; i++) {
		//sum= sum-old(last ele) + new (new ele)
		windowSum = windowSum - arr1[i - k] + arr1[i];
		cout << windowSum << endl;
	}
}

int main() {

	int arr1[] = { 2, 4, 1, 3, 5 };
	int size = sizeof(arr1)/sizeof(arr1[0]);
	int k = 3;//num of ele in sub string

	Sliding(arr1, size, k);

	return 0;
}