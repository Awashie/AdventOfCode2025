#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

int main(){
    ifstream instream;
    instream.open("input copy.txt");
    if (!instream) {
        cout << "file failed" << endl;
        return 1;
    }

    string line;
    vector<string> characters;
    while (getline(instream, line)){
        characters.push_back(line);
    }

    vector<vector<long long>> values (characters.size(), vector<long long>(characters[0].size()));

    for (int i = 0; i < values[0].size(); i++){
        values[values.size() - 1][i] = 1;
    }

    for (int i = values.size() - 2; i >= 0; i--){
        for (int j = 0; j < values[0].size(); j++){
            if (characters[i][j] == '^'){
                values[i][j] = values[i + 1][j - 1] + values[i + 1][j + 1];
            }
            else{
                values[i][j] = values[i + 1][j];
            }
        }
    }
    cout << values[0][70] << endl;
    return 0;
}