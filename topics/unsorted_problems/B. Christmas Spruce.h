#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;



void solution(){
    int n; 
    cin >> n;
    vector<pair<int, int>> graph = vector<pair<int, int>>(n+1);
    int parent;
    for (int i = 2; i < n + 1;i++){
        cin >> parent;
        graph[i].first++;
        graph[i].second = parent;
        graph[parent].first++;
    }

    vector<int> groups = vector<int>(n+1);
    for (int i = 2; i<n + 1; i++){
        if (graph[i].first == 1){
           groups[graph[i].second]++; 
        }
    }
    for (int i = 1; i < n + 1; i++){
        if (groups[i] < 3 && graph[i].first > 1) {
            cout << "No" << endl;
            return;
        }
    }
    cout << "Yes" << endl;

}


int main() {
    solution();
    return 0;
}
