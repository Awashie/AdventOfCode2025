#include <iostream>
#include <fstream>
#include <vector>

using namespace std;
// youIndex = 16608
// outIndex = 10003

int stringToIndex(string str){
    if (str.length() != 3){
        cout << "str != 3";
        return -1;
    }

    return ((str[0] - 'a') * 26 * 26) + ((str[1] - 'a') * 26) + (str[2] - 'a');
}

int main (){
    ifstream instream;
    instream.open("input.txt");
    if (!instream){
        cout << "file failed" << endl;
    }

    string line;

    string you = "out";
    int youIndex = stringToIndex (you);

    vector<vector<int>> nodes (26 * 26 * 26);

    while (getline(instream, line)){
        string source;
        source += line[0];
        source += line[1];
        source += line[2];

        int sourceIndex = stringToIndex(source);

        for (int i = 5; i < line.length() - 2; i += 4){

            string destination;
            destination += line[i];
            destination += line[i + 1];
            destination += line[i + 2];
            cout << "Destination: " << destination << endl;
            int destinationIndex = stringToIndex(destination);

            nodes[sourceIndex].push_back(destinationIndex);
        }
    }

    for (int i = 0; i < 1000; i++){
        for (int j = 0; j < nodes[i].size(); j++){
            cout << nodes[i][j] << " ";
        }
        cout << endl;
    }

    cout << "youIndex: " << youIndex << endl;

    return 0;
}

