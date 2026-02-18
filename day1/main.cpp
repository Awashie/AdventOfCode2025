#include <iostream>
#include <fstream>

using namespace std;

int main() {

	ifstream instream;
	instream.open("input.txt");
	
	if (!instream){
		cout << "failed to open file" << endl;	
		return 1;
	}	
	
	string line;

	while (getline(instream, line)){
		cout << line << endl;
	}

	return 0;

}