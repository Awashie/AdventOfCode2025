#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int main () {
	ifstream instreamRange;
	instreamRange.open("ranges.txt");
	if (!instreamRange) {
		cout << "failed to open" << endl;
	}

    vector<vector<long long>> grid;

	int result = 0;

	string first;
    string second;

	while (getline(instreamRange, first, '-') && getline(instreamRange, second)){
        grid.push_back({stoll(first), stoll(second)});
	}	

    long long minVal = LONG_LONG_MAX;
    long long maxVal = 0;

    for (int i = 0; i < grid.size(); i++){
        if ()
    }

	cout << "Result: " << result << endl;

	return 0;
}