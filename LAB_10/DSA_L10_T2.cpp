#include<iostream>
using namespace std;

bool palindrome(string w, int start, int end) {
	if (start >= end) {
		return true;
	}
	if (w[start] != w[end]) {
		return false;
	}
	return palindrome(w, start + 1, end - 1);
}
int main() {
	string word = "madam";
	if (palindrome(word, 0, word.length()-1)) {
		cout << "The word: " << word << " is Palindrome " << endl;
	}
	else {
		cout << "The word: " << word << " is Not Palindrome " << endl;
	}
	return 0;
}