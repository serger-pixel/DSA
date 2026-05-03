#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;



void solution(int n){
    vector<pair<int, int>> notebooks = vector<pair<int, int>>(n);
    for(int i = 0; i < n; i++){
        cin >> notebooks[i].first;
        cin >> notebooks[i].second;
    }

    sort(notebooks.begin(), notebooks.end(),
        [](pair<int, int> first, pair<int, int> second){
            return first.first < second.first;
        }
    );

    for (int i = 1; i < n; i++){
        if (notebooks[i - 1].second > notebooks[i].second){
            cout << "Happy Alex";
            return;
        }
    }
    cout << "Poor Alex";

}

int main() {
    int n;
    cin >> n;
    solution(n);
    return 0;
}
