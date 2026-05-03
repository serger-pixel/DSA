#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;

void solution(int n){
    map<int, int> graphV;
    int v, u;
    for (int i =0; i < n; i++){
        cin >> v >> u;
        graphV[v]++;
        graphV[u]++;
    }
    int leaf = 0;
    for (auto pair: graphV){
        if(pair.second == 1){
            leaf++;
        }
    }
    cout << (leaf + 1) / 2 << endl;
}

int main() {
    int t, n;
    cin >> t;
    for (int i =0; i < t; i++){
        cin >> n;
        solution(n-1);
    }
    return 0;
}
