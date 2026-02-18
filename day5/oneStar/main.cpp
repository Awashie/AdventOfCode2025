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

    ifstream instreamID;
	instreamID.open("id.txt");
	if (!instreamID) {
		cout << "failed to open" << endl;
	}

    vector<vector<long long>> grid;

    vector<long long> IDs;

	int result = 0;

	string first;
    string second;

	while (getline(instreamRange, first, '-') && getline(instreamRange, second)){
        grid.push_back({stoll(first), stoll(second)});
	}	

    while (getline(instreamID, first)){
        IDs.push_back(stoll(first));
    }

    for (int i = 0; i < IDs.size(); i++){
        for (int j = 0; j < grid.size(); j++){
            if (grid[j][0] <= IDs[i] && IDs[i] <= grid[j][1]){
                result++;
                break;
            }
        }
    }

	cout << "Result: " << result << endl;

	return 0;
}