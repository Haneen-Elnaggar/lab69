#include <iostream>
#include<vector>
#include<algorithm>
#include<string>

using namespace std;

void censor(string& word, char letter) {
	int pos = word.find(letter);
	for (int i = 0;i < word.length();++i) {
		if (pos >= 0) {
			word[pos] = '*';
			pos = word.find(letter, pos + 1);
		}
	}
}
void censor(string& word, vector<char>& letter) {
	for (auto& c : letter) {
		censor(word, c);
	}
}


int main()
{
	string word;
	char letter;
	vector<char>chars = { 'a', 'e', 'i', 'o', 'u' };

	cout << "enter the word :" << endl;
	getline(cin >> ws, word);

	cout << "enter the char "<<endl;
	cin >> letter;

	censor(word, letter);
	censor(word, chars);

	cout << word;
	
	return 0;
}
