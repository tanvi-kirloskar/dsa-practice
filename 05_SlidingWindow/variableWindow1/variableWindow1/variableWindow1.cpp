//longest nonrpeating string
#include<iostream>
#include<unordered_map>
using namespace std;

int longestString(string s) {
	int left = 0, maxStringLength=0;
	int size = s.length();

	unordered_map<char, int> mp;
	//loaded characters in 
	for (int right = 0; right < size; right++) {
		mp[s[right]]++;

		while (mp[s[right]] > 1) {
			mp[s[left]]--;
			left++;
		}

		//checking max;
		maxStringLength = max(maxStringLength, right - left + 1);
	}

	return maxStringLength;
};

int main() {

	string s = "abba";
	cout<<longestString(s);

	return 0;
}