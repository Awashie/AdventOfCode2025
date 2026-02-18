#include <iostream>
#include <vector>
#include <fstream>
#include <algorithm>

using namespace std;

struct Edge {
    long long distance;
    int i;
    int j;

    bool operator<(const Edge& other) const {
        return distance < other.distance;
    }
};

int main(){
    ifstream instream;
    instream.open("input.txt");
    if (!instream) {
        cout << "file failed" << endl;
        return 1;
    }

    vector<vector<int>> coords;

    string x;
    string y;
    string z;

    while (getline(instream, x, ',') && getline(instream, y, ',') && getline(instream, z)){
        coords.push_back({stoi(x), stoi(y), stoi(z)});
    }

    int nodes[1000];
    for (int i = 0; i < 1000; i++){
        nodes[i] = i;
    }

    vector<Edge> distances;

    for (int i = 0; i < 999; i++){
        for (int j = i + 1; j < 1000; j++){
            long long deltaX = coords[i][0] - coords[j][0];
            long long deltaY = coords[i][1] - coords[j][1];
            long long deltaZ = coords[i][2] - coords[j][2];
            long long Xsquared = deltaX * deltaX;
            long long Ysquared = deltaY * deltaY;
            long long Zsquared = deltaZ * deltaZ;
            Edge temp = {Xsquared + Ysquared + Zsquared, i, j};
            distances.push_back(temp);
        }
    }

    sort(distances.begin(), distances.end());

    for (int i = 0; i < 1000; i++) {
        int source = nodes[distances[i].j];
        int destination = nodes[distances[i].i];
        for (int j = 0; j < 1000; j++){
            if (nodes[j] == source){
                nodes[j] = destination;
            }
        }
    }

    vector<int> freq(1000);
    for (int i = 0; i < 1000; i++){
        freq[nodes[i]]++;
    }

    sort(freq.begin(), freq.end(), greater<int>());

    cout << "Result: " << freq[0] * freq[1] * freq[2] << endl;

    return 0;
}