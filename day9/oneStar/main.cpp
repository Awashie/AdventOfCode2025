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

    string x;
    string y;
    
    vector<pair<int, int>> coords;

    while (getline(instream, x, ',') && getline(instream, y)){
        coords.push_back({stoi(x), stoi(y)});
    }

    long long maxVal = 0;

    for (int i = 0; i < coords.size() - 1; i++){
        for (int j = i + 1; j < coords.size(); j++){
            long long x = coords[i].first - coords[j].first + 1;
            long long y = coords[i].second - coords[j].second + 1;
            maxVal = max(x * y, maxVal);
        }
    }

    cout << "Result: "<< maxVal << endl;

    return 0;
}