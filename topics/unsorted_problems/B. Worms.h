#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;

vector<pair<int ,int>> segments;

int binary_search(int l, int r, int value){
    int mid = (l+r)/2;
    if (value >= segments[mid].first && value <= segments[mid].second){
        return mid;
    }
    if (value >= segments[mid].second){
        return binary_search(mid + 1, r, value);
    }
    if (value <= segments[mid].first){
        return binary_search(l, mid-1, value);
    }
}

void soluiton(){
    int n;
    cin >> n;
    segments.assign(n , {0, 0});
    segments[0].first = 1;
    cin >> segments[0].second;
    segments[0].second = segments[0].first + segments[0].second - 1;


    for (int i = 1; i < n; i++){
        segments[i].first = segments[i-1].second + 1;
        cin >> segments[i].second;
        segments[i].second = segments[i].second + segments[i].first - 1; 
    }

    int m;
    cin >> m;
    int value;
    for (int i = 0; i < m; i++){
        cin >> value;
        cout << binary_search(0, n-1, value) + 1<< endl;
    }

}

int main() {
    soluiton();
    return 0;
}
