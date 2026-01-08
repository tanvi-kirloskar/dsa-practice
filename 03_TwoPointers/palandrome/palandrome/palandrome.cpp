#include<iostream>
using namespace std;

bool checkPalandrome(string word, int size) {
	int p1 = 0;
	int p2 = size - 1;

	while (p1 < p2) {
		if (word[p1] != word[p2])
			return false;

		p1++;
		p2--;
	}


	return true;
};
int main() {

	string word = "civic";
	int size = word.length();

	//bool result =checkPalandrome(word, size) ;
	if (checkPalandrome(word, size))
		cout << word << " is a Palandrome!" << endl;
	else
		cout << "Oops! " << word << " is not a Palandrome :(" << endl;

	return 0;
}