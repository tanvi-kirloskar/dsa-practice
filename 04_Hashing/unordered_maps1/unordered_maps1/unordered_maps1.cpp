#include <iostream>
#include <unordered_map>
#include<map>
using namespace std;

int main() {
	unordered_map<char, int> mp;

	mp['a'] = 1;
	mp['b'] = 2;
	mp['z'] = 26;
	mp['c'];//IMP auto matically 0 is alloted ;
	mp['d'];//then later garbage val

	cout << mp['a']<<", "<<mp['z']<<", "<<mp['c']<<', '<<mp['d']<<endl<<endl;

	//Freq counter
	cout << "------------------------------------------------------"<<endl<<"Frequency counter "<<endl;
	string s = "abbca";
	unordered_map<char, int> freq;
	//we want a->2, b->2, c->1 freq count.

	for (char c : s) {
		freq[c]++;//IMP its freq[c] not ['c'] ie the variable c char will change ie. for 'a' freq[a]=+1 and so on
	}

	//auto = auto automatically adapts to variable type. for each pair in freq(key, value). it.first= key (character) and it.secound=value(count)
	for (auto it : freq) {
		cout << it.first << "->" << it.second << endl;
	}


	//Freq counter
	cout << "------------------------------------------------------" << endl << "Frequency counter integer " << endl;
	vector<int> v_num = {4,8,2,5,6,6,7,8,3,9,7,5,2,4,8,9,7,5};//
	map<int, int> freq_int;
	//sort(v_num);

	for (int i : v_num) {
		freq_int[i]++;
	}

	//sort(keys.begin(), keys.end());
	for (auto j : freq_int) {
		cout << j.first << "->" << j.second <<endl;
	}


	//Check presence
	cout << endl << "Checking presence of key.ie eg attendance/votebooth :" << endl;
	int arrNums[] = {1,2,3,3,4,5,6,10,12,9};
	map<int, int> seen;//what if with <int, bool>?
	bool voted = false;

	for (int x : arrNums) {
		if (seen[x] == 1)
			voted= true;
		seen[x]++;
	}

	cout << "Voters voted :" << endl;
	for (auto it : seen) {
		cout << it.first << "->" << it.second<<endl;

	}
}