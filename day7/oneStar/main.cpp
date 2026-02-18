#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

int main(){
    ifstream instream;
    instream.open("input.txt");
    if (!instream) {
        cout << "file failed" << endl;
        return 1;
    }

    string line;
    vector<string> grid;
    int result = 0;

    while (getline(instream, line)){
        grid.push_back(line);
    }

    for (int i = 2; i < grid.size() - 1; i += 2){
        for (int j = 1; j < grid[0].length() - 1; j++){
            if (grid[i - 1][j] == '|' && grid[i][j] == '^'){
                grid[i][j - 1] = '|';
                grid[i][j + 1] = '|';
                result++;
            }
            else if (grid[i - 1][j] == '|'){
                grid[i][j] = '|';
            }
        }

        for (int j = 0; j < grid[0].length(); j++){
            if (grid[i][j] == '|'){
                grid[i + 1][j] = '|';
            }
        }
    }

    for (int i = 0; i < grid.size(); i++){
        for (int j = 0; j < grid[0].length(); j++){
            cout << grid[i][j];
        }
        cout << endl;
    }

    cout << endl << "Result: " << result << endl;

    return 0;
}