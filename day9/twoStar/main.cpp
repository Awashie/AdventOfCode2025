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

    vector<vector<bool>> grid (100000, vector<bool> (100000));


    for (int i = 0; i < coords.size() - 1; i++){
        int currX = coords[i].first;
        int currY = coords[i].second;
        int nextX = coords[i + 1].first;
        int nextY = coords[i + 1].second;

        if (currX != nextX){
            int smallX = min(currX, nextX);
            int bigX = max(currX, nextX);

            for (int j = smallX; j <= bigX; j++){
                grid[j][currY] = 1;
            }

        }

        else{
            int smallY = min(currY, nextY);
            int bigY = max(currY, nextY);

            for (int j = smallY; j <= bigY; j++){
                grid[currX][j] = 1;
            }
        }
    }
/*
    // create a method for filling grid;
    for (int i = 0; i < grid.size(); i++){
        bool 
    }
*/

    

    return 0;
}