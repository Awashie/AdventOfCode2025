#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

bool isValid(vector<vector<bool>>& grid, int row, int col){
    if (0 <= row && row < grid.size() && 0 <= col && col < grid[0].size()){
        if (grid[row][col] == 1){
            return true;
        }
    }
    return false;
}

bool checkCell (vector<vector<bool>>& grid, int row, int col){
    int neighbors = isValid(grid, row - 1, col - 1) + isValid(grid, row - 1, col) + isValid(grid, row - 1, col + 1) + 
           isValid(grid, row, col - 1) + isValid(grid, row, col + 1) + 
           isValid(grid, row + 1, col - 1) + isValid(grid, row + 1, col) + isValid(grid, row + 1, col + 1);

    if (neighbors < 4){
        grid[row][col] = 0;
        return 1;
    }
    return 0;
}

int main () {
	ifstream instream;
	instream.open("input.txt");
	if (!instream) {
		cout << "failed to open" << endl;
	}

    vector<vector<bool>> grid;

	int result = 0;

	string str;

	while (getline(instream, str)){
        grid.push_back({});
        for (int i = 0; i < str.length(); i++){
            if (str[i] == '.'){
                grid[grid.size() - 1].push_back(0);
            }
            else{
                grid[grid.size() - 1].push_back(1);
            }
        }
	}	

    for (int count = 0; count < 100000; count++){
        for (int i = 0; i < grid.size(); i++){
            for (int j = 0; j < grid[0].size(); j++){
                if (grid[i][j] == 1){
                    result += checkCell(grid, i, j);
                }
            }
        }
    }

	cout << "Result: " << result << endl;

	return 0;
}