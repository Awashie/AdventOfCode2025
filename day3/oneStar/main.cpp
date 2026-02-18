#include <iostream>
#include <fstream>

using namespace std;

int getLargestBattery (string str) {
	int max = 0;
	for (int i = 0; i < str.length() - 1; i++){
		for (int j = i + 1; j < str.length(); j++){
			int currVal = 10 * (str[i] - '0') + str[j] - '0';
			if (currVal > max){
				max = currVal;
			}
		}
	}

	return max;
}

int main () {
	ifstream instream;
	instream.open("input.txt");
	if (!instream) {
		cout << "failed to open" << endl;
	}

	int result = 0;

	string str;

	while (getline(instream, str)){
		result += getLargestBattery(str);	
	}	

	cout << "Result: " << result << endl;

	return 0;
}