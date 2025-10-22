#include <iostream>
#include <string>
#include <sstream>

using namespace std;

int main() {
	string s,word,longword;
	int counter1=0,counter2 = 0;

	cout << "Give me the sentence: ";
	getline(cin, s);

	istringstream iss(s);

	while (iss >> word) {
		for (char c : word) {
			counter1 = word.length();
		}
		if (counter1>counter2) {
			counter2 = counter1;
			longword = word;
		}
		counter1 = 0;
	}
	
	cout << "Longest word is: " << longword;
	return 0;
}